class Solution {
public:
    int solve(int index, int n, int k, vector<int> &coins, vector<vector<int>> &dp){
        if(index == n){
            if(k == 0)
                return 1;
            return 0;
        }

        if(dp[index][k] != -1)
            return dp[index][k];
        
        int inc = 0;
        if(coins[index] <= k)
            inc = solve(index, n, k-coins[index], coins, dp);
        int exc = solve(index+1, n, k, coins, dp);

        return dp[index][k] = inc + exc;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int> (amount+1, -1));
        int ans = solve(0, n, amount, coins, dp);
        return ans;
    }
};