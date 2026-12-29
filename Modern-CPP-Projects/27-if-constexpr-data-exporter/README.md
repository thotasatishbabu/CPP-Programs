# 27 - `if constexpr`: Data exporter

**Goal:** quote strings but not numbers.

## How it works

The selected branch quotes text fields and doubles embedded quotes for CSV. Numeric types use a separate branch that does not instantiate string operations.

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

Add a row writer and test an empty field, commas and a line break.
