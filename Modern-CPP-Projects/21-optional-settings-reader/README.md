# 21 - C++17: `optional`: Settings reader

**Goal:** distinguish absent from explicit zero.

## How it works

Only a missing key receives the fallback. An explicit zero means retries are disabled. The comparison checks both outcomes.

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

Add a negative value. Decide how to report invalid settings without treating them as missing.
