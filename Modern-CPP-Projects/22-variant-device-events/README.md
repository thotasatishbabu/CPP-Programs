# 22 - `variant`: Device event router

**Goal:** handle every event type.

## How it works

The event type is a closed set. The visitor has one overload per event; a missing overload is diagnosed at compile time.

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

Add a battery warning event. Observe the compile error before adding its handler.
