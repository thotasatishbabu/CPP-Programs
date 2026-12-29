# 25 - `filesystem`: Disk usage report

**Goal:** surface inaccessible paths.

## How it works

Recursive iteration counts logical bytes in regular files, skipping symbolic links. Filesystem errors propagate to the caller instead of being reported as zero. The default run tests a small tree and a missing path.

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

Pass a directory as the first argument. Compare logical sizes with allocated disk space and explain any difference.
