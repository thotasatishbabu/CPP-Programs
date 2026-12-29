# 33 - Ranges: Payroll preview

**Goal:** filter and transform without changing salaries.

## How it works

The lazy pipeline selects eligible salaries before applying a 10 percent increase. This small example truncates fractional units; real payroll needs explicit rounding and overflow rules.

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

Add a maximum raise and test the threshold, cap and an empty result.
