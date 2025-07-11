class Solution {
public:
    int solve(string &text1, string &text2, int i, int j){
        if(i >= text1.size()){
            return 0;
        }
        if(j >= text2.size()){
            return 0;
        }

        if(text1[i] == text2[j]){
            return 1 + solve(text1, text2, i+1, j+1);
        }
        else{
            return max(solve(text1, text2, i+1, j), solve(text1, text2, i, j+1));
        }
    }

    int solve1(string text1, string text2, int i, int j, vector<vector<int>> &dp){
        if(i >= text1.size()){
            return 0;
        }
        if(j >= text2.size()){
            return 0;
        }

        if(dp[i][j] != -1)
            return dp[i][j];

        int ans = 0;
        if(text1[i] == text2[j]){
            ans = 1 + solve1(text1, text2, i+1, j+1, dp);
        }
        else{
            ans = max(solve1(text1, text2, i+1, j, dp), solve1(text1, text2, i, j+1, dp));
        }
        return dp[i][j] = ans;
    }

    int solve2(string text1, string text2){
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> dp(n+1, vector<int> (m+1, 0));

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                int ans = 0;
                if(text1[i] == text2[j]){
                    ans = 1 + dp[i+1][j+1];
                }
                else{
                    ans = max(dp[i+1][j], dp[i][j+1]);
                }
                dp[i][j] = ans;
            }
        }
        return dp[0][0];
    }

    int solve3(string text1, string text2){
        int n = text1.size();
        int m = text2.size();
        vector<int> curr(m+1, 0);
        vector<int> next(m+1, 0);

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                int ans = 0;
                if(text1[i] == text2[j]){
                    ans = 1 + next[j+1];
                }
                else{
                    ans = max(next[j], curr[j+1]);
                }
                curr[j] = ans;
            }
            next = curr;
        }
        return next[0];
    }

    int longestCommonSubsequence(string text1, string text2) {
        // return solve(text1, text2, 0, 0);
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> dp(n+1, vector<int> (m+1, -1));
        // return solve1(text1, text2, 0, 0, dp);
        // return solve2(text1, text2);
        return solve3(text1, text2);
    }
};