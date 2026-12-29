# 31 - `scoped_lock`: Stock transfers

**Goal:** preserve total stock across concurrent transfers.

## How it works

Both stock counts are protected for the entire transaction. Locking two distinct mutexes together avoids inconsistent manual lock ordering. The test runs transfers in opposite directions.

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

Add batch transfers and reject negative quantities, insufficient stock and destination overflow.
