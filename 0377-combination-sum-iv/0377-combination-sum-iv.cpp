class Solution {
public:
    int solve(vector<int>& nums, int target){
        if(target < 0)
            return 0;
        if(target == 0)
            return 1;
        
        int ans = 0;
        for(int i=0;i<nums.size();i++){
            ans += solve(nums,target-nums[i]);
        }
        return ans;
    }

    int solve1(vector<int>& nums, int target,vector<int> &dp){
        if(target < 0)
            return 0;
        if(target == 0)
            return 1;
        
        if(dp[target] != -1)
            return dp[target];
        
        int ans = 0;
        for(int i=0;i<nums.size();i++){
            ans += solve1(nums,target-nums[i],dp);
        }
        dp[target] = ans;
        return dp[target];
    }

    int solve2(vector<int>& nums, int target){
        vector<__int128_t> dp(target+1,0);
        dp[0] = 1;
        
        //traversing from 1 to target 
        for(int i=1;i<=target;i++){
            //traversing nums
            for(int j=0;j<nums.size();j++){
                if(i-nums[j] >= 0)
                    dp[i] += dp[i-nums[j]];
            }
        }
        return (int)dp[target];
    }

    int combinationSum4(vector<int>& nums, int target) {
        // return solve(nums,target);

        // vector<int> dp(target+1,-1);
        // return solve1(nums,target,dp);

        return solve2(nums,target);
    }
};