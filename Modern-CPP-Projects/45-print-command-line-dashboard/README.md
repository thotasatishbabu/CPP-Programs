# 45 - `print`: Command-line dashboard

**Goal:** format a daily activity summary.

## How it works

The dashboard uses an output stream parameter so the same formatted report can go to a terminal or a test buffer. The scenario checks the totals and an empty day.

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

Add a failure percentage. Handle zero requests without dividing by zero.
