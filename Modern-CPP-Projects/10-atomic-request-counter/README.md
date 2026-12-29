# 10 - `atomic`: Request counter

**Goal:** match the total from all workers.

## How it works

Each worker increments one independent metric. Relaxed ordering is sufficient because the counter does not publish other data. The final read happens after all joins.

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

Count successful and failed requests separately. Explain why reading two atomics during updates is not a coherent snapshot.
