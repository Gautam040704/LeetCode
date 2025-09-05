class Solution {
public:
    void solve(int index, vector<int> &output, vector<vector<int>> &ans, vector<int> &can, int target, int n){
        if(target == 0){
            ans.push_back(output);
            return;
        }
        
        for(int i=index;i<n;i++){
            if(i > index && can[i] == can[i-1])
                continue;
            
            if(can[i] > target)
                break;
            
            output.push_back(can[i]);
            solve(i + 1, output, ans, can, target - can[i], n);
            output.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> output;
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        solve(0, output, ans, candidates, target, n);
        return ans;
    }
};