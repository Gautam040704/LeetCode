class Solution {
public:
    bool isPalindrome(string &s, vector<vector<int>> &dp, int i, int j){
        if(i >= j)
            return true;
        
        if(dp[i][j] != -1)
            return true;
        
        if(s[i] == s[j] && isPalindrome(s, dp, i+1, j-1))
            return dp[i][j] = 1;
        
        return dp[i][j] = 0;
    }

    string longestPalindrome(string s) {
        string ans;
        int n = s.length();
        vector<vector<int>> dp(n, vector<int> (n, -1));

        int start = 0;
        int maxLen = 1;
        
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(isPalindrome(s, dp, i, j)){
                    if(j - i + 1 > maxLen){
                        start = i;
                        maxLen = j - i + 1;
                    }
                }
            }
        }

        return s.substr(start, maxLen);
    }
};