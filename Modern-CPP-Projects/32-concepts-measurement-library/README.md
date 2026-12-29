# 32 - C++20: concepts: Measurement library

**Goal:** reject unsupported units at compile time.

## How it works

Only metre and kilometre tags satisfy the constraint. The static checks reject a time unit before any conversion can run.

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

Add a centimetre unit and check mixed-unit addition after normalization.
