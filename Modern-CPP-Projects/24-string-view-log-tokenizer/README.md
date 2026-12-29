# 24 - `string_view`: Log tokenizer

**Goal:** borrow fields only while the line is alive.

## How it works

The tokenizer slices a line into borrowed fields. Empty fields keep their positions. The owning string remains unchanged until all views are finished.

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

Create an owning version for asynchronous processing. Explain why returning views into a local string would be unsafe.
