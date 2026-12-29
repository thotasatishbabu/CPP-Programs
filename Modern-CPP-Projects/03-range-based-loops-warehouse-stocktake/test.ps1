$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
$file = [IO.Path]::GetTempFileName()

function Check([string]$records, [int]$exitCode, [string]$expected) {
    [IO.File]::WriteAllText($file, $records)
    $output = (& "$PSScriptRoot\stocktake.exe" $file 2>&1) -join "`n"
    if ($LASTEXITCODE -ne $exitCode -or $output -cne $expected) {
        throw "Expected exit $exitCode and '$expected'; got $LASTEXITCODE and '$output'"
    }
    if ([IO.File]::ReadAllText($file) -cne $records) {
        throw 'Stocktake changed the input file'
    }
}

try {
    Check "B 4`nA 0`nB 7" 0 "A: 0`nB: 11`nBins counted: 3"
    Check "A 2147483647`nA 1" 0 "A: 2147483648`nBins counted: 2"
    Check '' 0 'Bins counted: 0'
    Check "A 1`nB -1" 1 'Invalid bin at line 2'
    Check 'A 1.5' 1 'Invalid bin at line 1'
    Check 'A' 1 'Invalid bin at line 1'
    Check 'A 1 extra' 1 'Invalid bin at line 1'
    'All stocktake tests passed.'
} finally {
    Remove-Item -LiteralPath $file
}
