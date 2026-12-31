// 10. Greedy -> Dynamic Programming: Jump Game, House Robber, Coin Change
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// Jump Game (greedy): track the farthest index reachable. If we ever stand beyond it, we are stuck. O(n)
bool canJump(const vector<int>& nums) {
    int farthest = 0;
    for (int i = 0; i < (int)nums.size(); ++i) {
        if (i > farthest) return false;
        farthest = max(farthest, i + nums[i]);
    }
    return true;
}

// House Robber (DP): at each house, either skip it (keep best so far) or rob it (best from two houses back + this).
// state: best[i] = max(best[i-1], best[i-2] + nums[i]). We only need the last two values. O(n) time, O(1) space.
int rob(const vector<int>& nums) {
    int prev2 = 0, prev1 = 0;                         // best up to i-2 and i-1
    for (int x : nums) {
        int cur = max(prev1, prev2 + x);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

// Coin Change (DP): dp[a] = fewest coins that make amount a.
// dp[a] = 1 + min(dp[a - coin]) over all coins. O(amount * coins).
int coinChange(const vector<int>& coins, int amount) {
    const int INF = amount + 1;                       // larger than any real answer
    vector<int> dp(amount + 1, INF);
    dp[0] = 0;
    for (int a = 1; a <= amount; ++a)
        for (int c : coins)
            if (c <= a) dp[a] = min(dp[a], dp[a - c] + 1);
    return dp[amount] >= INF ? -1 : dp[amount];
}

int main() {
    cout << boolalpha;
    cout << "Jump Game [2,3,1,1,4] -> " << canJump({2, 3, 1, 1, 4}) << "\n";   // true
    cout << "Jump Game [3,2,1,0,4] -> " << canJump({3, 2, 1, 0, 4}) << "\n";   // false
    cout << "House Robber [2,7,9,3,1] -> " << rob({2, 7, 9, 3, 1}) << "\n";    // 12
    cout << "Coin Change [1,2,5], 11 -> " << coinChange({1, 2, 5}, 11) << "\n";  // 3
    cout << "Coin Change [2], 3      -> " << coinChange({2}, 3) << "\n";         // -1
}
