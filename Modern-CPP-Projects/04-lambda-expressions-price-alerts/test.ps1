$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false

function Check([string[]]$prices, [int]$exitCode, [string]$expected) {
    $output = ($prices | & "$PSScriptRoot\alerts.exe" 2>&1) -join "`n"
    if ($LASTEXITCODE -ne $exitCode -or $output -cne $expected) {
        throw "Expected exit $exitCode and '$expected'; got $LASTEXITCODE and '$output'"
    }
}

$asha = 'Asha: headphones at 5000 cents (limit 5000)'
Check '5001' 0 ''
Check '5000' 0 $asha
Check '4500' 0 "Asha: headphones at 4500 cents (limit 5000)`nBen: headphones at 4500 cents (limit 4500)"
Check @('5000', '5500', '5000') 0 "$asha`n$asha"
Check @('5000', '45.99') 1 "$asha`nInvalid price at update 2"
Check '-1' 1 'Invalid price at update 1'
Check '999999999999' 1 'Invalid price at update 1'
'All price alert tests passed.'
