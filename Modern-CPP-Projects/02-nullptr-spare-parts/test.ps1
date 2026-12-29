$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false

function Check([string[]]$partIds, [int]$exitCode, [string]$expected) {
    $output = (& "$PSScriptRoot\parts.exe" @partIds 2>&1) -join "`n"
    if ($LASTEXITCODE -ne $exitCode -or $output -cne $expected) {
        throw "Expected exit $exitCode and '$expected'; got $LASTEXITCODE and '$output'"
    }
}

Check 'SP03' 0 'SP03 Spark plug: 4 in stock'
Check 'BP02' 0 'BP02 Brake pads: out of stock'
Check 'XX99' 2 'XX99: unknown part ID'
Check @() 1 'Usage: parts <part-id>'
Check @('OF01', 'BP02') 1 'Usage: parts <part-id>'
'All parts lookup tests passed.'
