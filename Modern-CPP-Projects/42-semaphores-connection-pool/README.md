# 42 - Semaphores: Connection pool

**Goal:** enforce the maximum concurrent leases.

## How it works

Two permits cap concurrent simulated leases. An RAII lease returns one permit when its scope ends. The sample checks that all eight jobs finish and no lease exceeds capacity.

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

Add a timed acquisition path. Test an exhausted pool without depending on arbitrary sleep durations.
