# 30 - Parallel algorithms: Batch image statistics

**Goal:** compare results and timings with sequential runs.

## How it works

Both reductions sum the same synthetic grayscale image using a wide integer accumulator. Integer addition avoids floating-point reassociation differences. A parallel policy permits, but does not require, multiple threads.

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

Rebuild with /O2 and repeat at different sizes. Report median time rather than assuming parallel execution wins.
