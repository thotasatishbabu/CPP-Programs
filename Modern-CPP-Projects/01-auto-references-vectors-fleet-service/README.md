# 01 - `auto`, references and vectors: Fleet maintenance report

A dispatcher needs a list of cars due for service before assigning routes. For this exercise every vehicle has the same 10,000 km interval. A car is due **at or above** that distance since its last service, not simply because its odometer exceeds 10,000 km.

## Run it

Open Developer PowerShell for Visual Studio in this directory. No external packages are needed.

```powershell
cl /nologo /EHsc /W4 /std:c++20 main.cpp /Fe:fleet.exe
.\fleet.exe fleet.txt
.\test.ps1
```

Expected report from [fleet.txt](fleet.txt):

```text
V01 Volvo: 10000 km since service
F03 Ford: 13500 km since service
Due: 2 of 4
```

Try changing the BMW reading from 29999 to 30000. Predict the new report before running it.

## Follow the data

1. Each line contains four whitespace-separated fields: vehicle ID, single-word make, current odometer and last service odometer. Use nonnegative whole kilometres. Use zero if the car has never been serviced. Each row represents a separate vehicle.
2. [main.cpp](main.cpp) parses each line into a `Vehicle`. A missing field, extra field, invalid reading or reversed odometer fails the batch with a line number and exit code 1. An empty file represents an empty fleet.
3. The vector owns the records. The report borrows the vector and prints due vehicles in input order, only after the whole file is valid.

## What changed from the car-name loop?

| Loop variable | Meaning for a vector of vehicles |
|---|---|
| `auto car` | Copies the record and both strings. Edits affect only the copy. |
| `auto& car` | Borrows the element. Can modify it only if the vector is mutable. |
| `const auto& car` | Borrows the element for reading. No record copy per iteration. |

`auto` deduces the type at compile time. In the report, `const auto&` means `const Vehicle&`. The calculated distance is a small integer, so `const auto distance` stores a value instead. The reference is valid during the loop because the vector is alive and unchanged.

## Exercises

1. **Boundary tests:** Add a missing-field test and a case where no vehicles are due. Use [test.ps1](test.ps1) to compare the exact output and exit code.
2. **Business rule:** Add a `Due soon` category for 9,500 through 9,999 km. Test 9,499, 9,500, 9,999 and 10,000. Never count a car twice.
3. **Design review:** Reject duplicate IDs and include both line numbers in the error. Explain how much additional memory you need.
4. **Scale:** Compare the vector implementation with streaming one record at a time. How would you avoid printing a partial report if the last line is invalid?
