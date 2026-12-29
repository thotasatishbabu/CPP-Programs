# 34 - Coroutines: Paged record reader

**Goal:** suspend between pages and release on early exit.

## How it works

Each co_yield suspends the reader with a page stored in its promise. The owning wrapper destroys its coroutine frame even on an early break. A lifetime counter verifies cleanup on both paths. Page references expire at the next resume or destruction.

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

Add a final partial page. Inject a read exception and verify that the caller sees it and the live counter returns to zero.
