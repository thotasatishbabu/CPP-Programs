# 03 - Range-based for loops: Warehouse stocktake

A warehouse supervisor receives one count per bin in walking order. Several bins can share an aisle. Produce a report in aisle order without rearranging or editing the original counts.

## Run it

Open Developer PowerShell for Visual Studio in this folder:

```powershell
cl /nologo /EHsc /W4 /std:c++20 main.cpp /Fe:stocktake.exe
.\stocktake.exe bins.txt
.\test.ps1
```

Each line of [bins.txt](bins.txt) contains a case-sensitive aisle ID and a nonnegative whole quantity that fits in an `int`. A malformed row stops the report and identifies the line. An empty file means no bins were counted.

```text
A01: 17
B02: 11
C03: 0
Bins counted: 5
```

## Trace the two loops

1. In [main.cpp](main.cpp), `for (const auto& bin : bins)` visits each bin in input order. Like the car-name example, the loop reads each element without copying it. The function takes a const vector reference, so the report cannot edit the records.
2. `auto& total = totals[bin.aisle]` refers to a **different** container. The map starts a new aisle at zero. Adding to this reference updates the stored total. A01 starts at 12 and reaches 17 when the fourth record arrives.
3. `for (const auto& aisle : totals)` visits each distinct aisle in key order. Each map entry is a pair: `first` is the ID and `second` is the total. A zero count still creates an entry.

## Try it yourself

- Remove `&` from `auto& total`, rebuild and run [test.ps1](test.ps1). Why do all totals become zero? Restore the reference afterward.
- Rewrite the second loop using C++17 structured bindings: `for (const auto& [id, quantity] : totals)`. Verify that the output is identical.
- Add a low-stock flag for **aisle totals** below 10. Test two bins of 5 in the same aisle: neither individual count should trigger a flag in the final report.

**Interview question:** Why not append new bins to the vector while iterating? A range-based loop keeps an end iterator. Even without reallocation, appending invalidates the old end iterator. Collect additions separately and append them after the loop.
