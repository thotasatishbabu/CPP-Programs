# 43 - Three-way comparison: Release sorter

**Goal:** order numeric version components.

## How it works

Default comparison follows member declaration order. Numeric components put 1.10 after 1.9. This example covers release triples, not prerelease identifiers.

## Build and check

Run [test.ps1](test.ps1) from Developer PowerShell for Visual Studio in this folder. It builds [main.cpp](main.cpp) and runs the built-in scenario checks in a temporary directory. A nonzero exit signals failure.

```powershell
.\test.ps1
```

Manual build and run:

```powershell
cl /nologo /EHsc /W4 /std:c++20 main.cpp /Fe:demo.exe
.\demo.exe
```

## Exercise

Add a build number that should not affect ordering. Implement a custom comparison and keep equality consistent.
