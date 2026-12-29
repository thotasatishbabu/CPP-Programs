# 05 - Smart pointers and RAII: Session manager

**Goal:** release disconnected sessions even with observers.

## How it works

The manager owns a shared session. A dashboard holds only a weak pointer. Locking it temporarily keeps the session alive; after disconnect, locking must fail. The destructor reports the release.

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

Hold a strong reference across disconnect. Predict when the destructor runs and test your prediction.
