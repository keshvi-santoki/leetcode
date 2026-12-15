class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if (amount < 1) return 0;

        vector<int> dp(amount + 1, 0);
        dp[0] = 0; // Base case: 0 coins for amount 0

        for (int i = 1; i <= amount; i++) {
            dp[i] = INT_MAX; // Assume unreachable initially

            for (int coin : coins) {
                // If coin fits and subproblem is solvable
                if (coin <= i && dp[i - coin] != INT_MAX) {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }

        // If target amount remains untouched, return -1
        return (dp[amount] == INT_MAX) ? -1 : dp[amount];
    }
};



