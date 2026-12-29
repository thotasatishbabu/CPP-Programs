# 07 - Rvalue references: Upload inbox

**Goal:** distinguish borrowed data from consumed buffers.

## How it works

A borrowed buffer can be previewed through a const reference. Enqueuing takes an rvalue reference and moves into owned storage. The named parameter is itself an lvalue expression.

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

Add a copy-on-submit overload for clients that need to retain the original. Test that later edits cannot alter queued data.
