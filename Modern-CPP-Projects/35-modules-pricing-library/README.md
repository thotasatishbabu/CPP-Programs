# 35 - Modules: Pricing library

**Goal:** export the API but hide internal rules.

## How it works

The named module exports the price calculation but not the internal discount rule. Build the interface first; the importer consumes the resulting interface file. Prices are whole cents and the sample discount rounds down.

## Build and check

Run [test.ps1](test.ps1) from Developer PowerShell for Visual Studio in this folder. It builds [main.cpp](main.cpp) with [pricing.ixx](pricing.ixx) and runs the built-in scenario checks in a temporary directory. A nonzero exit signals failure.

```powershell
.\test.ps1
```

Manual build and run:

```powershell
cl /nologo /EHsc /W4 /std:c++20 pricing.ixx main.cpp /Fe:demo.exe
.\demo.exe
```

## Exercise

Try calling the private discount helper from main and inspect the compiler diagnostic. Then add a new public function for bulk orders.
