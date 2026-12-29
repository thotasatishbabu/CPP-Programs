# 19 - Variable templates: Geometry calculator

**Goal:** compare float and double precision.

## How it works

A variable template supplies pi in the requested floating type. Compare disk areas against a higher precision reference rather than comparing rounded output strings.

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

Vary the radius over several orders of magnitude. Plot absolute and relative error.
