# 02 - `nullptr`: Spare parts lookup

A mechanic asks for brake pads. If the part exists but the shelf is empty, order more. If the ID is unknown, verify the ID first. Returning a stock count of zero for both cases would hide the difference.

## Run the lookup

Open Developer PowerShell for Visual Studio in this folder:

```powershell
cl /nologo /EHsc /W4 /std:c++20 main.cpp /Fe:parts.exe
.\parts.exe OF01
.\parts.exe BP02
.\parts.exe XX99
.\test.ps1
```

IDs are case-sensitive. The sample inventory is defined in [main.cpp](main.cpp).

| Input | Result | Exit code |
|---|---|---|
| `OF01` | `OF01 Oil filter: 12 in stock` | 0 |
| `BP02` | `BP02 Brake pads: out of stock` | 0 |
| `SP03` | `SP03 Spark plug: 4 in stock` | 0 |
| `XX99` | `XX99: unknown part ID` | 2 |
| Missing or extra arguments | `Usage: parts <part-id>` | 1 |

## Trace the pointer

1. `findPart` borrows the inventory by const reference. As in Project 01, `const auto&` binds to an existing element, not a copy. `&part` therefore points into the vector.
2. If nothing matches, the function returns `nullptr`. Unlike integer `0`, this C++11 literal has a dedicated type, `std::nullptr_t`. It signals that there is no object to access.
3. The caller checks for `nullptr` **before** reading `part->stock`. A zero stock count belongs to a valid part.

The pointer does not own the part. Never delete it. It stays valid here because the vector lives in `main` and is never modified. In a mutable inventory, a reallocation could invalidate it. Checking for null cannot detect a dangling pointer.

## Exercises and interview practice

- Set a breakpoint after `findPart`. Compare `BP02` and `XX99` in the debugger. Inspect `part->stock` only for the valid pointer.
- Add a low-stock warning for 1-3 units. Test 0, 1, 3 and 4 without changing the unknown-ID behavior.
- Explain why changing `const auto& part` to `auto part` would make returning `&part` unsafe.
- If the inventory can reload between lookup and display, compare returning a copied `std::optional<Part>` with borrowing a pointer. Which result stays valid after a reload?
