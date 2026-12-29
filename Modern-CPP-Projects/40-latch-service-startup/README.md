# 40 - `latch`: Service startup

**Goal:** wait for every dependency to initialize.

## How it works

A one-shot latch opens after both initialization tasks publish their results. The main thread reads those results only after wait returns. A latch coordinates completion, not success.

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

Add a failed dependency that still signals completion. Refuse startup without leaving the caller blocked.
