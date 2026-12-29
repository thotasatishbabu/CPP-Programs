$ErrorActionPreference = 'Stop'
$build = Join-Path ([IO.Path]::GetTempPath()) ([guid]::NewGuid().ToString())
New-Item -ItemType Directory -Path $build | Out-Null
Push-Location $build
try {
    Copy-Item "$PSScriptRoot\main.cpp" .
    Copy-Item "$PSScriptRoot\pricing.ixx" .
    cl /nologo /EHsc /W4 /std:c++20 pricing.ixx main.cpp /Fe:demo.exe
    if ($LASTEXITCODE -ne 0) { throw 'Compilation failed' }
    .\demo.exe
    if ($LASTEXITCODE -ne 0) { throw 'Scenario check failed' }
} finally {
    Pop-Location
    Remove-Item -LiteralPath $build -Recurse
}
