# 38 - `stop_token`: Backup simulator

**Goal:** cancel between chunks and report partial work.

## How it works

The backup copies one chunk at a time. A progress callback requests cancellation after the second chunk, so no timing assumptions are needed. The token is checked before each new copy.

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

Test a token cancelled before the first chunk and a normal completion without cancellation.
