# 18 - Return type deduction: Unit converter

**Goal:** preserve fractional results.

## How it works

The return type follows the arithmetic expression. A floating divisor keeps fractions for integral inputs and preserves long double precision for wider inputs.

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

Add a minutes-to-hours conversion and verify that 90 yields 1.5.
