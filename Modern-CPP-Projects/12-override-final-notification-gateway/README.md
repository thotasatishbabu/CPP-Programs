# 12 - `override`, `final`: Notification gateway

**Goal:** swap email and SMS test senders.

## How it works

A gateway depends on a sender interface. Two final test senders render a delivery preview without contacting external services. Override makes signature mismatches compile-time errors.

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

Add a push sender without changing the gateway. Remove const from its override and read the diagnostic.
