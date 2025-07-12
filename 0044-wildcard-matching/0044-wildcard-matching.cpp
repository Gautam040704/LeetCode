class Solution {
public:
    bool solve(string &s, string &p, int i, int j){
        if(i<0 && j<0)
            return true;
        
        if(i>=0 && j<0)
            return false;
        
        if(i<0 && j>=0){
            for(int k=0;k<=j;k++){
                if(p[k] != '*')
                    return false;
            }
            return true;
        }

        if(s[i] == p[j] || p[j] == '?')
            return solve(s, p, i-1, j-1);
        else if(p[j] == '*')
            return (solve(s, p, i-1, j) || solve(s, p, i, j-1));
        else
            return false;
    }

    bool solve1(string &s, string &p, int i, int j, vector<vector<int>> &dp){
        if(i==0 && j==0)
            return true;
        
        if(i>0 && j==0)
            return false;
        
        if(i==0 && j>0){
            for(int k=1;k<=j;k++){
                if(p[k-1] != '*')
                    return false;
            }
            return true;
        }

        if(dp[i][j] != -1)
            return dp[i][j];
        
        if(s[i-1] == p[j-1] || p[j-1] == '?')
            return dp[i][j] = solve1(s, p, i-1, j-1, dp);
        else if(p[j-1] == '*')
            return dp[i][j] = (solve1(s, p, i-1, j, dp) || solve1(s, p, i, j-1, dp));
        else
            return false;
    }

    bool isMatch(string s, string p) {
        // return solve(s, p, s.length()-1, p.length()-1);

        vector<vector<int>> dp(s.length()+1, vector<int> (p.length()+1, -1));
        return solve1(s, p, s.length(), p.length(), dp);
    }
};