# 28 - Fold expressions: Checkout validator

**Goal:** combine independent rules.

## How it works

A logical AND fold runs rules left to right and stops at the first rejection. An empty list is forbidden so a missing configuration cannot approve a checkout.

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

Add a delivery-zone rule and count how often the last rule executes.
