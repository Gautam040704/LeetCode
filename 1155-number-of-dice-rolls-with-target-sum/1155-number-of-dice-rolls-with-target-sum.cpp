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

    int solve2(int d, int f,int t){
        vector<vector<int>> dp(d+1, vector<int> (t+1,0));
        dp[0][0] = 1;

        for(int dice=1;dice<=d;dice++){
            for(int target=1;target<=t;target++){
                int ans = 0;
                for(int i=1;i<=f;i++){
                    if(target-i >= 0)
                        ans = (ans + dp[dice-1][target-i]) % MOD;
                }
                dp[dice][target] = ans;
            }
        }
        return dp[d][t];
    }

    int numRollsToTarget(int n, int k, int target) {
        // return solve(n, k, target);
        // vector<vector<int>> dp(n+1,vector<int> (target+1,-1));
        // return solve1(n,k,target,dp);

        return solve2(n,k,target);
    }
};