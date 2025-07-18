class Solution {
public:
    int solve(int index, int k, vector<int> &nums, vector<vector<int>> &dp){
        if(index == 0){
            if(k == 0 && nums[0] == 0)
                return 2;
            if(k == 0 || k == nums[0])
                return 1;
            return 0;
        }

        if(dp[index][k] != -1)
            return dp[index][k];
        
        int inc = 0;
        if(k >= nums[index])
            inc = solve(index-1, k-nums[index], nums, dp);
        int exc = solve(index-1, k, nums, dp);

        return dp[index][k] = inc + exc;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int total = 0;
        for(auto it: nums){
            total += it;
        }

        int k = (total+target)/2;
        if((total+target)%2 != 0 || total+target > 0)
            return 0;
        
        vector<vector<int>> dp(n+1, vector<int> (k+1, -1));
        return solve(n-1, k, nums, dp);
    }
};