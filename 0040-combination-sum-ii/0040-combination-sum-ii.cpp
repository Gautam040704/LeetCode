class Solution {
public:
    void solve(vector<int>& nums,int next,vector<int> &output,int target,vector<vector<int>> &ans){
        if(target==0){
            ans.push_back(output);
            return;
        }
        for(int i=next;i<nums.size();i++){
            if(i>next && nums[i]==nums[i-1])
                continue;
            if(nums[i]>target)
                break;
            output.push_back(nums[i]);
            solve(nums,i+1,output,target-nums[i],ans);
            output.pop_back();
        }
        
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        vector<int> output;
        solve(nums,0,output,target,ans);
        return ans;
    }
};