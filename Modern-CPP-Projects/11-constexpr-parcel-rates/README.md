# 11 - `constexpr`: Parcel rate card

**Goal:** verify weight boundaries with static assertions.

## How it works

The rate card uses grams and integer cents. Compile-time assertions cover both sides of the 500 g boundary and reject invalid weights. The same function also accepts runtime inputs.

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

Add a third tier up to 5 kg. Check one gram below, at and above each cutoff.
