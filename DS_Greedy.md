# Greedy algorithms: an easy way to remember

A **greedy algorithm** makes the best available choice at each step according to a rule. It moves forward without undoing earlier choices.

> **Choose → Update → Repeat.**
>
> The important question: **Can this choice now cost me a better answer later?**

The best choice for one step is called a **local optimum**. The best answer to the whole problem is the **global optimum**. A greedy rule works when you can show that its local choices lead to a global optimum.

The [companion C++ file](./10_greedy_dp.cpp) shows where greedy works (Jump Game) and where dynamic programming helps (House Robber and Coin Change).

## 1. Buying the most chocolates

You have ₹100. Five chocolates cost ₹40, ₹10, ₹30, ₹20 and ₹50. You can buy each one once. You want the **most chocolates**, and each chocolate counts equally.

**Greedy rule:** Buy the cheapest remaining chocolate first.

Sort the prices: `10, 20, 30, 40, 50`.

| Step | Price | Money left | Chocolates bought |
| --- | ---: | ---: | ---: |
| Start | - | ₹100 | 0 |
| 1 | ₹10 | ₹90 | 1 |
| 2 | ₹20 | ₹70 | 2 |
| 3 | ₹30 | ₹40 | 3 |
| 4 | ₹40 | ₹0 | 4 |

**Answer: 4 chocolates.**

Why is the cheapest choice safe? Suppose someone buys a more expensive chocolate and leaves a cheaper one behind. Swap them. They still have the same number of chocolates and at least as much money left. That means choosing the cheapest one never hurts the goal.

### C++ example

```cpp
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> prices = {40, 10, 30, 20, 50};
    int money = 100;
    int count = 0;

    sort(prices.begin(), prices.end());

    for (int price : prices) {
        if (money < price) break;
        money -= price;
        ++count;
    }

    cout << count << "\n";
}
```

Output: `4`. Once a chocolate is too expensive, every remaining one is also too expensive because the prices are sorted.

**Time:** `O(n log n)` for sorting, then `O(n)` for the scan. **Extra space:** `O(1)` for the scan, plus the sorting implementation's workspace (typically `O(log n)`).

## 2. Jump Game: remember the reach, not the route

Start at index `0`. Each number tells you the **maximum** number of positions you can jump forward. You can take a shorter jump. Can you reach the last index?

```text
Index:  0  1  2  3  4
Value:  2  3  1  1  4
```

From index `0`, you can jump to `1` or `2`. From index `1`, you can jump up to three positions, all the way to `4`. So one winning route is `0 → 1 → 4`.

### The tempting mistake

Greedy here does **not** mean taking the longest jump every time. Try `[2, 3, 0, 0, 1]`:

- Longest jump first: `0 → 2`. You land on a zero and get stuck.
- Shorter jump first: `0 → 1 → 4`. You reach the end.

Instead of picking one route, keep track of the **farthest index reachable by any route found so far**. Think of it as the right edge of a highlighted stretch of road.

### C++ from the companion file

```cpp
bool canJump(const vector<int>& nums) {
    int farthest = 0;
    for (int i = 0; i < (int)nums.size(); ++i) {
        if (i > farthest) return false;
        farthest = max(farthest, i + nums[i]);
    }
    return true;
}
```

### Read the code as two questions

Start with `farthest = 0` because you are already at index `0`. Scan from left to right.

1. **Can I reach here?** If `i > farthest`, no earlier jump can get you here. Return `false`. If `i == farthest`, you can still use the jump at this position.
2. **Can I extend my reach?** From index `i`, the farthest possible landing is `i + nums[i]`. Keep the larger of that and the old `farthest`.

For example, at index `1`, the jump length is `3`. The old reach is `2`, so the new reach is `max(2, 1 + 3) = 4`.

If you finish the scan without getting stuck, return `true`.

### Dry run A: `[2, 3, 1, 1, 4]`

| Index `i` | `nums[i]` | Old reach | Reachable? | `i + nums[i]` | New reach |
| ---: | ---: | ---: | :---: | ---: | ---: |
| 0 | 2 | 0 | Yes | 2 | 2 |
| 1 | 3 | 2 | Yes | 4 | 4 |
| 2 | 1 | 4 | Yes | 3 | 4 |
| 3 | 1 | 4 | Yes | 4 | 4 |
| 4 | 4 | 4 | Yes | 8 | 8 |

**Result: `true`.** By index `1`, we already know the last index is reachable. The code keeps scanning. The final `8` is just a possible reach, not an array index the code reads.

### Dry run B: `[3, 2, 1, 0, 4]`

| Index `i` | `nums[i]` | Old reach | Reachable? | `i + nums[i]` | New reach |
| ---: | ---: | ---: | :---: | ---: | ---: |
| 0 | 3 | 0 | Yes | 3 | 3 |
| 1 | 2 | 3 | Yes | 3 | 3 |
| 2 | 1 | 3 | Yes | 3 | 3 |
| 3 | 0 | 3 | Yes | 3 | 3 |
| 4 | 4 | 3 | No | - | Stop |

**Result: `false`.** The `4` at the end cannot help because we cannot reach it. A zero is only a problem if no earlier jump can get past it.

### Why one variable is enough

Because shorter jumps are allowed, reaching index `5` means every index from `0` through `5` is reachable too. Each reachable position can extend that stretch, but it never needs to shrink. If the next index lies outside the stretch, no position already examined can reach it or jump past it.

**Time:** `O(n)` for one scan. **Extra space:** `O(1)` for a fixed number of variables. No sorting is needed.

## 3. When greedy fails: Coin Change

You have unlimited coins of values `1`, `3` and `4`. Make `6` using the fewest coins.

| Strategy | Coins | Count |
| --- | --- | ---: |
| Take the largest coin that fits | `4 + 1 + 1` | 3 |
| Best solution | `3 + 3` | 2 |

Taking `4` looks good now, but it leaves `2`, which requires two more coins. Taking `3` leaves exactly one more `3`. This single example disproves the largest-coin rule for arbitrary coin systems.

**Dynamic programming (DP)** solves smaller amounts first and saves their answers. For amount `6`, compare the possible last coins:

- Last coin `1`: best for `5` plus one coin = `2 + 1 = 3`.
- Last coin `3`: best for `3` plus one coin = `1 + 1 = 2`.
- Last coin `4`: best for `2` plus one coin = `2 + 1 = 3`.

The smallest count is `2`. The companion file's `coinChange` function uses this idea and returns `-1` if the amount is impossible.

## 4. Greedy vs. dynamic programming

| | Greedy | Dynamic programming |
| --- | --- | --- |
| Main question | Which choice is safe to make now? | Which alternative gives the best total? |
| Method | Commit to a choice or keep the best reach | Combine saved answers to smaller problems |
| Example | Jump Game: extend the reachable stretch | Coin Change: compare possible last coins |

**House Robber** is another DP example. You cannot rob adjacent houses. At each house, compare skipping it with taking its money plus the best total from two houses back. For `[2, 7, 9, 3, 1]`, the best total is `2 + 9 + 1 = 12`.

DP does not always need a large table. The companion file's `rob` function keeps only the previous two totals.

## 5. How to recognize a greedy problem

Words like *maximum*, *minimum*, *cheapest* and *farthest* are clues, not proof. Before coding:

1. **Name the goal.** What are you maximizing, minimizing or trying to reach?
2. **State the rule.** What exactly will you choose or keep at each step?
3. **Try to break it.** Look for a small input where the obvious choice blocks a better answer.
4. **Explain why it is safe.** Can you swap your choice into an optimal solution without making it worse, as with chocolates? Can you prove a fact stays true after every step, as with Jump Game?

Two useful interview terms:

- **Greedy-choice property:** There is an optimal solution that starts with your greedy choice.
- **Optimal substructure:** After that choice, an optimal solution to the remaining problem completes an optimal solution to the original problem.

### General pattern

```text
Initialize the answer or state.
Sort only if the rule needs a particular order.
For each candidate:
    Check whether it is usable.
    Apply the greedy rule and update the state.
Return the result.
```

## 6. Practice problems, easy to hard

| LeetCode | Problem | Difficulty | Idea to remember |
| ---: | --- | --- | --- |
| 455 | Assign Cookies | Easy | Give the smallest cookie that satisfies the child. |
| 860 | Lemonade Change | Easy | Save smaller bills for later when possible. |
| 121 | Best Time to Buy and Sell Stock | Easy | Remember the lowest price seen so far. |
| 55 | Jump Game | Medium | Track the farthest reachable index. |
| 45 | Jump Game II | Medium | Maximize reach within the current jump range. |
| 122 | Best Time to Buy and Sell Stock II | Medium | Collect each positive price increase. |
| 435 | Non-overlapping Intervals | Medium | Prefer the interval that ends earlier. |
| 134 | Gas Station | Medium | Rule out failed starting points. |
| 135 | Candy | Hard | Account for neighbors in both directions. |

## Quick revision

**Greedy:** Choose the best safe option now. Update. Repeat.

**Jump Game:** Remember the reach, not the route.

```cpp
if (i > farthest) return false;             // Can I reach here?
farthest = max(farthest, i + nums[i]);     // Can I reach farther?
```

**Self-check:** Can you reach the end of `[2, 0, 1, 0]`?

**Answer:** Yes. `0 → 2 → 3`. You can jump over the first zero, and you do not need to jump again once you reach the last index.
