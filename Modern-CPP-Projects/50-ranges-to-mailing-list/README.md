# 50 - `ranges::to`: Mailing list

**Goal:** materialize an independent filtered list.

## How it works

A lazy view selects opted-in contacts and projects their addresses. Converting to a vector of strings produces a snapshot independent of later edits. The demo never sends email.

## Build and check

Run [test.ps1](test.ps1) from Developer PowerShell for Visual Studio in this folder. It builds [main.cpp](main.cpp) and runs the built-in scenario checks in a temporary directory. A nonzero exit signals failure.

```powershell
.\test.ps1
```

Manual build and run (requires a recent MSVC library with the relevant C++23 features):

```powershell
cl /nologo /EHsc /W4 /std:c++latest main.cpp /Fe:demo.exe
.\demo.exe
```

## Exercise

Deduplicate addresses while preserving the first occurrence. What would change with a vector of string views?
