# 39 - `format`: Receipt generator

**Goal:** align currency columns.

## How it works

Integer cents avoid floating-point rounding. The formatting string aligns labels and the monetary column, including leading zeros for cents. Field widths are minimums, not truncation rules.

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

Handle long labels and add a subtotal line without shifting the amount column.
