# 16 - C++14: generic lambdas: Sensor dashboard

**Goal:** filter integer and floating readings.

## How it works

A generic predicate accepts both integer and floating readings without truncating fractional values. Only readings strictly above the configured limit count.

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

Try a reading of 30.1 with an integer-only predicate. Explain the changed alert count.
