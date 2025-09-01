class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> res;
        vector<int> tempInterval = intervals[0];

        for(auto it: intervals){
            if(it[0] <= tempInterval[1]){
                tempInterval[1] = max(it[1], tempInterval[1]);
            }
            else{
                res.push_back(tempInterval);
                tempInterval = it;
            }
        }
        res.push_back(tempInterval);
        return res;
    }
};