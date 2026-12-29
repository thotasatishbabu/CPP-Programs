# 36 - `span`: Audio meter

**Goal:** process a subrange without copying samples.

## How it works

A span carries a data address and element count without owning the audio buffer. The meter handles silence and ignores peaks outside the selected window.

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

Calculate RMS for the same window. Decide how to represent an empty input.
