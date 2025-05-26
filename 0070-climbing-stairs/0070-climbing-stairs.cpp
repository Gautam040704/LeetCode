class Solution {
public:
    int solve(int n,int i,vector<int> &dp){
        if(i==n)
            return 1;
        if(i>n)
            return 0;
        
        if(dp[i] != -1)
            return dp[i];

        dp[i] = (solve(n,i+1,dp)+solve(n,i+2,dp));
        return dp[i];
    }

    int solve1(int n){
        vector<int> dp(n+1);

        dp[0] = 1;
        dp[1] = 1;

        for(int i=2;i<=n;i++){
            dp[i] = dp[i-1] + dp[i-2];
        }

        return dp[n];
    }

    int solve2(int n){
        int prev1 = 1;
        int prev2 = 1;

        for(int i=2;i<=n;i++){
            int curr = prev1 + prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }

    int climbStairs(int n) {
        // vector<int> dp(n+1,-1);

        // int ans = solve(n,0,dp);
        // return ans;
        // return solve1(n);
        return solve2(n);
    }
};