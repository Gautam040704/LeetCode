class Solution {
public:
    void solve(int index, int sum, vector<int> &output, vector<vector<int>> &ans, vector<int> &can, int target, int n){
        if(sum == target){
            ans.push_back(output);
            return;
        }

        if(index == n || sum > target)
            return;

        output.push_back(can[index]);
        solve(index, sum + can[index], output, ans, can, target, n);
        output.pop_back();

        solve(index + 1, sum, output, ans, can, target, n);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> output;
        int n = candidates.size();
        solve(0, 0, output, ans, candidates, target, n);
        return ans;
    }
};