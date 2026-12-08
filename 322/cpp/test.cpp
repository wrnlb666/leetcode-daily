#include <vector>

class Solution {
public:
    int coinChange(std::vector<int>& coins, int amount) {
        using std::min;
        using std::vector;

        int MAX = amount + 1;

        vector<int> dp(MAX, MAX);
        dp[0] = 0;

        for (auto coin : coins) {
            for (auto x = coin; x < amount + 1; x++) {
                dp[x] = min(dp[x], dp[x - coin] + 1);
            }
        }

        if (dp[amount] == MAX) {
            return -1;
        }
        return dp[amount];
    }
};
