# 23 - `any`: Plugin property bag

**Goal:** diagnose wrong property types.

## How it works

A plugin can attach properties of different types. Pointer-form any_cast checks the exact type without throwing. Missing keys and wrong types have different diagnostics.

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

Support a string property with its own validation. When would a variant be simpler?
