# 49 - `stacktrace`: Diagnostic reporter

**Goal:** capture a trace at the failure site.

## How it works

A simulated configuration failure captures up to eight frames at the detection point. Successful loads do not capture a trace. The test checks frame availability, not unstable addresses or compiler-specific names.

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

Compare debug and optimized builds with symbols enabled. Explain why inlining changes the observed stack.
