# 09 - `mutex`: Ticket desk

**Goal:** prevent two agents selling the last seat.

## How it works

Both agents start at a barrier. The lock covers the availability check and the decrement together. Either agent may win; exactly one sale must succeed.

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

Add a request for multiple seats and test two simultaneous requests for the last pair.
