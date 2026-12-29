# 51 - Scope exit (RAII guard): Report publisher

**Goal:** remove temporary output after a failed export.

## How it works

Correction: std::scope_exit is not in standard C++23. The Library Fundamentals TS specifies std::experimental::scope_exit. This project uses a local, noncopyable RAII guard for temporary files, with no experimental header. A failed validation removes the draft; a successful rename disarms cleanup. Use a private working directory.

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

Add a simulated rename failure. Verify cleanup and ensure existing published reports are never overwritten.
