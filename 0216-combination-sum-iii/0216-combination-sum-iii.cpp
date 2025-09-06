class Solution {
public:
    void solve(int k, int n, vector<int> &output, vector<vector<int>> &ans, int index){
        if(output.size() > k || n < 0)
            return;
        
        if(n == 0 && output.size() == k){
            ans.push_back(output);
            return;
        }

        for(int i=index;i<=9;i++){
            output.push_back(i);
            solve(k, n - i, output, ans, i + 1);
            output.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> output;
        solve(k, n, output, ans, 1);
        return ans;
    }
};