class Solution {
public:
    int findNumberOfLIS(vector<int>& arr) {
        vector<int> dp(arr.size(), 1), cnt(arr.size(), 1);
        int maxi = 1;
        
        for(int i=0;i<arr.size();i++){
            for(int prev=0;prev<i;prev++){
                if(arr[i] > arr[prev] && 1 + dp[prev] > dp[i]){
                    dp[i] = 1 + dp[prev];
                    cnt[i] = cnt[prev]; // inherit
                }
                else if(arr[i] > arr[prev] && 1 + dp[prev] == dp[i]){
                    cnt[i] += cnt[prev]; // increase the count
                }
            }
            maxi = max(dp[i], maxi);
        }
        int nos = 0;
        for(int i=0;i<arr.size();i++){
            if(dp[i] == maxi)
                nos += cnt[i];
        }
        return nos;
    }
};