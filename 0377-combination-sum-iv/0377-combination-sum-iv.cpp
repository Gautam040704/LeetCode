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

    int combinationSum4(vector<int>& nums, int target) {
        // return solve(nums,target);

        vector<int> dp(target+1,-1);
        return solve1(nums,target,dp);
    }
};