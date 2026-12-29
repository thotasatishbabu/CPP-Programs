# 15 - `noexcept`: Resource handle

**Goal:** verify nonthrowing transfers and single cleanup.

## How it works

A simulated device lease owns one release obligation. The move constructor transfers the counter pointer and clears the old owner. Its operations cannot throw.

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

Implement move assignment that releases the destination first. Test self-assignment and two live leases.
