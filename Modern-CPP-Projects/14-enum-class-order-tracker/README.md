# 14 - `enum class`: Order tracker

**Goal:** reject dispatch of cancelled orders.

## How it works

Scoped states keep order status distinct from unrelated integers. Only a paid order can be dispatched; a failed transition leaves its state unchanged.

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

Add a returned state and allow returns only after dispatch.
