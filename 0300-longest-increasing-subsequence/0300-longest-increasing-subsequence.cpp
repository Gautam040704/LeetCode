class Solution {
public:
    int solve(int n,vector<int>& nums,int curr,int prev){
        if(curr == n)
            return 0;
        
        //include
        int include = 0;
        if(prev == -1 || nums[curr] > nums[prev])
            include = 1 + solve(n,nums,curr+1,curr);

        int exclude = 0 + solve(n,nums,curr+1,prev);

        return max(include,exclude);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        return solve(n,nums,0,-1);
    }
};