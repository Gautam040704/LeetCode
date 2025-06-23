class Solution {
public:
    const int MOD = 1e9 + 7;
    int solve(int dice, int faces, int target){
        //base case
        if(target < 0)
            return 0;
        
        if(dice == 0 && target != 0)
            return 0;
        
        if(dice != 0 && target == 0)
            return 0;
        
        if(dice == 0 && target == 0)
            return 1;
        
        int ans = 0;
        for(int i=1;i<=faces;i++){
            ans += solve(dice-1, faces, target-i);
        }
        return ans;
    }

    int solve1(int dice, int faces, int target, vector<vector<int>> &dp){
        //base case
        if(target < 0)
            return 0;
        
        if(dice == 0 && target != 0)
            return 0;
        
        if(dice != 0 && target == 0)
            return 0;
        
        if(dice == 0 && target == 0)
            return 1;
        
        if(dp[dice][target] != -1)
            return dp[dice][target];

        int ans = 0;
        for(int i=1;i<=faces;i++){
            ans = (ans + solve1(dice-1, faces, target-i,dp)) % MOD;
        }
        return dp[dice][target] = ans;
    }

    int numRollsToTarget(int n, int k, int target) {
        // return solve(n, k, target);
        vector<vector<int>> dp(n+1,vector<int> (target+1,-1));
        return solve1(n,k,target,dp);
    }
};