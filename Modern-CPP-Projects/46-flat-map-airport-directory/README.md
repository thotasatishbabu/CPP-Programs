# 46 - `flat_map`: Airport directory

**Goal:** benchmark lookup and insertion costs.

## How it works

A small airport directory compares inserting and looking up the same code sequence in flat_map and map. Rebuilding the directory repeatedly makes insertion cost visible. Counts and checksums must match, not timings.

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

Build with /O2, vary the number of codes and compare sorted and reverse insertion. Do not infer a universal winner from this small sample.
