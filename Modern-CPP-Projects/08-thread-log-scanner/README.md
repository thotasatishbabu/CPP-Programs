# 08 - `thread`: Log scanner

**Goal:** join all file workers before printing results.

## How it works

Each worker reads a separate sample log and writes to a distinct result slot. Joining establishes visibility before aggregation. The scanner also checks a missing file.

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

Accept file names from the command line. How would you bound thread creation for thousands of files?
