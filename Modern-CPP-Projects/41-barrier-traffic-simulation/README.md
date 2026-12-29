# 41 - `barrier`: Traffic simulation

**Goal:** synchronize every time step.

## How it works

Two lanes publish independent counts each tick. The completion function reads both values before either lane starts the next tick. Unlike a latch, this barrier resets for every phase.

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

Add a third lane and verify each phase separately. Explain what happens if one worker leaves without dropping its participation.
