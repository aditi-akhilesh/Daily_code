class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        if (amount == 0) return 0;
        
        vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0; // indicates 0 coines needed for amount 0

        for (int i = 1; i <= amount ; i++) {
            for (auto& coin: coins) {
                if (coin <= i) {
                    dp[i] = min(dp[i - coin] + 1, dp[i]);
                }
            }
        }
        if (dp[amount] == amount + 1) {
            return -1;
        }
        return dp[amount];
    }
};

/*
initialise amount as infinite. 

create a dp vector, size = amount + 1, all filled with value reater than the amount
dp[0] = 0

for i : 1 till amount
    for coin : coins
    if coin <= i
        dp[i] = min(dp[ - coin] + 1, dp[i])

return dp[target]
*/