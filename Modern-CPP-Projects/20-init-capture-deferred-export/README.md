# 20 - Init-capture: Deferred export

**Goal:** move a file writer into a queued task.

## How it works

The returned closure moves an open output stream into its own storage. Mutable lets it write and close later. The test reopens the file to verify the exported record.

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

Show that the task cannot be copied. How would you queue several move-only tasks?
