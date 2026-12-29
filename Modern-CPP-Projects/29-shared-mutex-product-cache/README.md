# 29 - `shared_mutex`: Product cache

**Goal:** allow simultaneous readers during stable periods.

## How it works

Read operations take shared locks and return a snapshot by value. Updates take an exclusive lock. Two readers verify the stable price before the next update.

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

Race a writer against repeated readers. Assert that each read sees a complete old or new value, not a specific ordering.
