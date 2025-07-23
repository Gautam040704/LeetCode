class Solution {
public:
    int solve(string a, string b, int i, int j){
        if(i == a.length())
            return b.length() - j;
        if(j == b.length())
            return a.length() - i;
        
        int ans = 0;
        if(a[i] == b[j]){
            return solve(a, b, i+1, j+1);
        }
        else{
            //insert
            int insertAns = 1 + solve(a, b, i, j+1);

            //delete
            int deleteAns = 1 + solve(a, b, i+1, j);

            //replace
            int replaceAns = 1 + solve(a, b, i+1, j+1);

            ans = min(insertAns, min(deleteAns, replaceAns));
        }   
        return ans;
    }

    int solve1(string a, string b, int i, int j, vector<vector<int>> &dp){
        if(i == a.length())
            return b.length() - j;
        if(j == b.length())
            return a.length() - i;
        
        if(dp[i][j] != -1)
            return dp[i][j];
        
        int ans = 0;
        if(a[i] == b[j]){
            return solve1(a, b, i+1, j+1, dp);
        }
        else{
            //insert
            int insertAns = 1 + solve1(a, b, i, j+1, dp);

            //delete
            int deleteAns = 1 + solve1(a, b, i+1, j, dp);

            //replace
            int replaceAns = 1 + solve1(a, b, i+1, j+1, dp);

            ans = min(insertAns, min(deleteAns, replaceAns));
        }   
        return dp[i][j] = ans;
    }

    int solve2(string a, string b){
        int n = a.size();
        int m = b.size();
        vector<vector<int>> dp(n+1, vector<int> (m+1,0));
        
        for(int j=0;j<m;j++){
            dp[n][j] = m - j;
        }

        for(int i=0;i<n;i++){
            dp[i][m] = n - i;
        }

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                int ans = 0;
                if(a[i] == b[j]){
                    ans = dp[i+1][j+1];
                }
                else{
                    //insert
                    int insertAns = 1 + dp[i][j+1];

                    //delete
                    int deleteAns = 1 + dp[i+1][j];

                    //replace
                    int replaceAns = 1 + dp[i+1][j+1];

                    ans = min(insertAns, min(deleteAns, replaceAns));
                }   
                dp[i][j] = ans;
            }
        }
        return dp[0][0];
    }

    int solve3(string a, string b){
        int n = a.size();
        int m = b.size();
        vector<int> curr(m+1, 0);
        vector<int> next(m+1, 0);
        
        for(int j=0;j<m;j++){
            next[j] = m - j;
        }

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                curr[m] = n - i;
                int ans = 0;
                if(a[i] == b[j]){
                    ans = next[j+1];
                }
                else{
                    //insert
                    int insertAns = 1 + curr[j+1];

                    //delete
                    int deleteAns = 1 + next[j];

                    //replace
                    int replaceAns = 1 + next[j+1];

                    ans = min(insertAns, min(deleteAns, replaceAns));
                }   
                curr[j] = ans;
            }
            next = curr;
        }
        return next[0];
    }

    int minDistance(string word1, string word2) {
        // return solve(word1, word2, 0, 0);
        vector<vector<int>> dp(word1.size()+1, vector<int> (word2.size()+1, -1));
        // return solve1(word1, word2, 0, 0, dp);
        // return solve2(word1, word2);

        if(word1.size() == 0)
            return word2.size();
        if(word2.size() == 0)
            return word1.size();
        return solve3(word1, word2);
    }
};