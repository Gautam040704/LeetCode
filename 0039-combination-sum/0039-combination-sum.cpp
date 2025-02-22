class Solution {
public:
    void solve(vector<int>& nums,int next,vector<int> &sol,int target,vector<vector<int>> &ans){
        if(target==0){
            ans.push_back(sol);
            return;
        }
        if(next==nums.size() || target-nums[next]<0)
            return;
        sol.push_back(nums[next]);
        solve(nums,next,sol,target-nums[next],ans);
        sol.pop_back();
        solve(nums,next+1,sol,target,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        vector<int> sol;
        solve(nums,0,sol,target,ans);
        return ans;
    }
};