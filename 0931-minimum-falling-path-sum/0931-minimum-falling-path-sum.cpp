class Solution {
public:
    int solve(int i, int j, vector<vector<int>> &matrix, vector<vector<int>> &dp){
        if(j < 0 || j >= matrix.size())
            return 1e9;
        if(i == 0)
            return matrix[0][j];

        if(dp[i][j] != -1)
            return dp[i][j];

        int up = matrix[i][j] + solve(i-1, j, matrix, dp);
        int dr = matrix[i][j] + solve(i-1, j+1, matrix, dp);
        int dl = matrix[i][j] + solve(i-1, j-1, matrix, dp);

        return dp[i][j] = min(up, min(dr, dl));
    }

    int solve1(vector<vector<int>> &matrix){
        int n = matrix.size();
        vector<vector<int>> dp(n, vector<int> (n,0));

        for(int j=0;j<n;j++)
            dp[0][j] = matrix[0][j];
        
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
                int up = matrix[i][j] + dp[i-1][j];

                int dr = matrix[i][j];
                if(j+1 < n)
                    dr += dp[i-1][j+1];
                else
                    dr += 1e9;
                
                int dl = matrix[i][j];
                if(j-1 >= n)
                    dl += dp[i-1][j-1];
                else
                    dl += 1e9;

                dp[i][j] = min(up, min(dr, dl));
            }
        }
        return dp[n-1][n-1];
    }

    int solve2(vector<vector<int>> &matrix){
        int n = matrix.size();
        vector<int> prev(n, 0);
        vector<int> curr(n, 0);

        for(int j=0;j<n;j++)
            prev[j] = matrix[0][j];
        
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
                int up = matrix[i][j] + prev[j];

                int dr = matrix[i][j];
                if(j+1 < n)
                    dr += prev[j+1];
                else
                    dr += 1e9;
                
                int dl = matrix[i][j];
                if(j-1 >= n)
                    dl += prev[j-1];
                else
                    dl += 1e9;

                curr[j] = min(up, min(dr, dl));
            }
            prev = curr;
        }
        return prev[n-1];
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> dp(n, vector<int> (n, -1));
        int mini = 1e9;
        for(int j=0;j<n;j++){
            mini = min(mini, solve(n-1, j, matrix, dp));
        }
        //return mini;

        for(int j=0;j<n;j++){
            mini = min(mini, solve1(matrix));
        }
        //return mini;

        for(int j=0;j<n;j++){
            mini = min(mini, solve2(matrix));
        }
        return mini;
    }
};