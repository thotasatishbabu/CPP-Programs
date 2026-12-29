# 17 - `make_unique`: Printer driver factory

**Goal:** construct one owner per driver.

## How it works

The factory returns a unique owner of a simulated driver. Unknown models return no driver. The virtual destructor permits cleanup through the base pointer.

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

Add a thermal printer driver. Test dispatch and rejection of an unsupported model.
