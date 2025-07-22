class Solution {
public:
    // int solve(string s, string t, int i, int j, vector<vector<int>> &dp){
    //     if(j > t.length())
    //         return 1;
    //     if(i > s.length())
    //         return 0;

    //     if(dp[i][j] != -1)
    //         return dp[i][j];
        
    //     int ans = 0;
    //     if(s[i] == t[j])
    //         ans = solve(s, t, i+1, j+1, dp) + solve(s, t, i+1, j, dp);
    //     else
    //         ans = solve(s, t, i+1, j, dp);
        
    //     return dp[i][j] = ans;
    // }

    int solve(string s, string t, int i, int j, vector<vector<int>> &dp){
        if(j == 0)
            return 1;
        if(i == 0)
            return 0;

        if(dp[i][j] != -1)
            return dp[i][j];
        
        int ans = 0;
        if(s[i-1] == t[j-1])
            ans = solve(s, t, i-1, j-1, dp) + solve(s, t, i-1, j, dp);
        else
            ans = solve(s, t, i-1, j, dp);
        
        return dp[i][j] = ans;
    }

    int solve1(string s, string t){
        vector<vector<long long>> dp(s.length()+1, vector<long long> (t.length()+1, 0));

        for(int i=0;i<=s.length();i++)
            dp[i][0] = 1;
        
        for(int i=1;i<=s.length();i++){
            for(int j=1;j<=t.length();j++){
                int ans = 0;
                if(s[i-1] == t[j-1])
                    ans = dp[i-1][j-1] + dp[i-1][j];
                else
                    ans = dp[i-1][j];
                
                dp[i][j] = ans;
            }
        }
        return dp[s.length()][t.length()];
    }

    int numDistinct(string s, string t) {
        vector<vector<int>> dp(s.length()+1, vector<int> (t.length()+1, -1));
        // return solve(s, t, s.length(), t.length(), dp);
        return solve1(s, t);
    }
};