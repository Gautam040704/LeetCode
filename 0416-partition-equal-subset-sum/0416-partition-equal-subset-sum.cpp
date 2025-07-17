class Solution {
public:
    bool solve(int index, int n, int target, vector<int> &nums, vector<vector<int>> &dp){
        if(target == 0)
            return 1;
        
        if(index == n || target < 0)
            return 0;
        
        if(dp[index][target] != -1)
            return dp[index][target];

        int inc = solve(index+1, n, target-nums[index], nums, dp);
        int exc = solve(index+1, n, target, nums, dp);

        return dp[index][target] = inc or exc;
    }

    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int total = 0;
        for(int i=0;i<n;i++){
            total += nums[i];
        }

        if(total & 1)
            return false;
        
        vector<vector<int>> dp(n, vector<int> ((total/2)+1, -1));
        
        return solve(0, n, total/2, nums, dp);
    }
};