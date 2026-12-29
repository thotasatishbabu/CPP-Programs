$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
$file = [IO.Path]::GetTempFileName()
function Check([string]$records, [int]$exitCode, [string]$expected) {
    [IO.File]::WriteAllText($file, $records)
    $output = (& "$PSScriptRoot\fleet.exe" $file 2>&1) -join "`n"
    if ($LASTEXITCODE -ne $exitCode -or $output -cne $expected) {
        throw "Expected exit $exitCode and '$expected'; got $LASTEXITCODE and '$output'"
    }
}
try {
    Check "A Volvo 19999 10000`nB Ford 20000 10000`nC BMW 20001 10000" 0 `
        "B Ford: 10000 km since service`nC BMW: 10001 km since service`nDue: 2 of 3"
    Check '' 0 'Due: 0 of 0'
    Check "A Volvo 15000 0`nB Ford 100 200" 1 'Invalid record at line 2'
    Check 'A Mazda 500 -1' 1 'Invalid record at line 1'
    Check 'A BMW unknown 0' 1 'Invalid record at line 1'
    Check 'A BMW 10000+0' 1 'Invalid record at line 1'
    Check 'A BMW 10000 0 extra' 1 'Invalid record at line 1'
    'All fleet report tests passed.'
} finally {
    Remove-Item -LiteralPath $file
}
