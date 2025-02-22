class Solution {
public:
    void solve(int k,int n,vector<vector<int>>& ans,vector<int>& output,int index){
        if(n<0 || output.size()>k)
            return;
        if(n==0 && output.size()==k){
            ans.push_back(output);
            return;
        }
        for(int i=index;i<=9;i++){
            output.push_back(i);
            solve(k,n-i,ans,output,i+1);
            output.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> output;
        solve(k,n,ans,output,1);
        return ans;
    }
};