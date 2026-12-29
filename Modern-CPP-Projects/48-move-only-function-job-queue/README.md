# 48 - `move_only_function`: Job queue

**Goal:** run callbacks that own exclusive resources.

## How it works

Each callback owns a unique job payload. Moving the front job out before popping keeps its capture alive until invocation. Empty wrappers must never be invoked.

## Build and check

Run [test.ps1](test.ps1) from Developer PowerShell for Visual Studio in this folder. It builds [main.cpp](main.cpp) and runs the built-in scenario checks in a temporary directory. A nonzero exit signals failure.

```powershell
.\test.ps1
```

Manual build and run (requires a recent MSVC library with the relevant C++23 features):

```powershell
cl /nologo /EHsc /W4 /std:c++latest main.cpp /Fe:demo.exe
.\demo.exe
```

## Exercise

Add cancellation by removing a pending job. Prove that its payload is released even if the job never runs.
