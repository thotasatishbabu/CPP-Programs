# 04 - Lambda expressions: Product price alerts

Two customers watch the same headphones. Asha wants an alert at or below $50; Ben wants one at or below $45. The store sends one price update at a time. Each subscription remembers its own limit even after registration returns.

## Run the simulation

Open Developer PowerShell for Visual Studio in this folder:

```powershell
cl /nologo /EHsc /W4 /std:c++20 main.cpp /Fe:alerts.exe
5500, 5000, 4500 | .\alerts.exe
.\test.ps1
```

```text
Asha: headphones at 5000 cents (limit 5000)
Asha: headphones at 4500 cents (limit 5000)
Ben: headphones at 4500 cents (limit 4500)
```

For interactive updates, run `.\alerts.exe` and enter one nonnegative integer price in cents per line. Press Ctrl+Z then Enter to finish on Windows. Every qualifying update triggers an alert, including repeats. A malformed price stops the feed with exit code 1; earlier alerts have already been delivered.

## Trace one callback

In [main.cpp](main.cpp), `subscribe` returns a callable object rather than sending a notification immediately.

```cpp
[customer, limitCents](int priceCents) {
    // Compare this update with the saved limit.
}
```

- **Capture:** `[customer, limitCents]` stores copies of the name and threshold. The name is copied even though the function receives it by const reference.
- **Parameter:** `priceCents` changes with every call. At 5000, both callbacks run but only Asha's comparison passes.
- **Lifetime:** `[&]` would borrow the local limit and the customer's temporary string. Neither survives until the feed runs. A reference capture is appropriate only if the referenced object outlives every callback invocation.
- **Dispatch:** `std::function<void(int)>` lets the vector hold different callable types with the same signature. The range-based loop from Project 03 invokes each callback without copying it.

## Exercises

1. Add a third subscriber with a limit of 4750. Test 4751 and 4750.
2. Notify only when the price first qualifies or drops back below the limit after a rise. Use a `mutable` lambda with a separate `wasEligible` flag per subscription. Test `5000, 5000, 5100, 5000`.
3. **Design review:** If all subscriptions use the same comparison, could a vector of customer records replace `std::function`? Explain when different callback behavior would justify the extra flexibility.
