# 06 - Move semantics: Image importer

**Goal:** transfer a frame without copying its pixels.

## How it works

A frame owns a pixel vector. Move construction transfers its storage. Compare the address and contents in the receiver rather than assuming the moved-from vector is empty.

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

Compare with copying the same frame. Which operation preserves the original pixel address?
