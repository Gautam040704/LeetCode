class Solution {
public:
    static bool cmp(vector<int> &val1, vector<int> &val2){
        return val1[1] < val2[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), cmp);
        int cnt = 1, lastEndTime = intervals[0][1];

        for(int i=0;i<intervals.size();i++){
            if(intervals[i][0] >= lastEndTime){
                cnt++;
                lastEndTime = intervals[i][1];
            }
        }
        return intervals.size() - cnt;
    }
};