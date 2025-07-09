class Solution {
public:
    int solve(int start, int end){
        if(start >= end){
            return 0;
        }
        int maxi = INT_MAX;
        for(int i=start;i<=end;i++){
            maxi = min(maxi, i + max(solve(start, i-1), solve(i+1, end)));
        }
        return maxi;
    }

    int solve1(int start, int end, vector<vector<int>> &dp){
        if(start >= end){
            return 0;
        }

        if(dp[start][end] != -1)
            return dp[start][end];
        
        int maxi = INT_MAX;
        for(int i=start;i<=end;i++){
            maxi = min(maxi, i + max(solve1(start, i-1, dp), solve1(i+1, end, dp)));
        }
        return dp[start][end] = maxi;
    }

    int getMoneyAmount(int n) {
        // return solve(1, n);

        vector<vector<int>> dp(n+1, vector<int> (n+1, -1));
        return solve1(1, n, dp);
    }
};