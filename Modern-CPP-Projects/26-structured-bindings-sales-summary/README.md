# 26 - Structured bindings: Sales summary

**Goal:** print region and revenue without copying entries.

## How it works

Each transaction is a region and a signed amount in cents. Bind the pair by const reference to avoid copying strings. The sample includes a refund.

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

Add a region with only refunds and show its negative total separately.
