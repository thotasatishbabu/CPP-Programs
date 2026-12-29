# 37 - `jthread`: Background indexer

**Goal:** join workers before releasing state.

## How it works

The worker borrows its inputs and index by reference. They are declared outside its scope. Destruction requests stop and joins; this finite worker chooses to complete all records before returning.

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

Add explicit cancellation to a longer index operation. Do not read partial data without synchronization.
