# 47 - `mdspan`: Heat map

**Goal:** address a flat buffer by row and column.

## How it works

The 2 by 3 grid borrows six readings in row-major order. A write to row 1, column 0 must change the fourth element of the original array. Coordinates are zero-based.

## Build and check

Run [test.ps1](test.ps1) from Developer PowerShell for Visual Studio in this folder. It builds [main.cpp](main.cpp) and runs the built-in scenario checks in a temporary directory. A nonzero exit signals failure.

```powershell
.\test.ps1
```

Manual build and run (requires a recent MSVC library with the relevant C++23 features):

```powershell
cl /nologo /EHsc /W4 /std:c++latest main.cpp /Fe:demo.exe
.\demo.exe
```

## Exercise

Try layout_left and predict which flat element changes. Verify before indexing that the extents fit the buffer.
