class Solution {
public:
    void solve(vector<int>& nums,set<vector<int>> &ans,vector<int> output,int index){
        if(index>=nums.size()){
            ans.insert(output);
            return;
        }
        solve(nums,ans,output,index+1);
        int element=nums[index];
        output.push_back(element);
        solve(nums,ans,output,index+1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>> ans;
        vector<int> output;
        int index=0;
        solve(nums,ans,output,index);
        return vector<vector<int>>(ans.begin(),ans.end());
    }
};