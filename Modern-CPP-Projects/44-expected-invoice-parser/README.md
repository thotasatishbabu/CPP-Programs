# 44 - C++23: `expected`: Invoice parser

**Goal:** return line-specific validation errors.

## How it works

One invoice line contains a nonnegative integer amount in cents. The result holds either that amount or an error containing the input line number. The parser requires full consumption, so a numeric prefix cannot hide invalid data.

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

Add a separate overflow diagnostic and test a digit string larger than an unsigned integer.
