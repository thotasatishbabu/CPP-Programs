# 13 - Variadic templates: Event logger

**Goal:** preserve mixed field types and order.

## How it works

A recursive parameter pack appends each field using its own stream insertion overload. The empty pack stops recursion. The exact output checks field order.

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

Add an overload for a structured duration field. How could a C++17 fold simplify the recursion?
