class Solution {
public:
    int solve(vector<int>& sat, int index, int time){
        //base case
        if(index == sat.size())
            return 0;
        
        int include = sat[index] * (time + 1) + solve(sat,index+1,time+1);
        int exclude = 0 + solve(sat,index+1,time);

        return max(include, exclude);
    }

    int solve1(vector<int>& sat, int index, int time, vector<vector<int>> &dp){
        //base case
        if(index == sat.size())
            return 0;
        
        if(dp[index][time] != -1)
            return dp[index][time];

        int include = sat[index] * (time + 1) + solve1(sat,index+1,time+1,dp);
        int exclude = 0 + solve1(sat,index+1,time,dp);

        return dp[index][time] = max(include, exclude);
    }

    int solve2(vector<int>& sat){
        int n = sat.size();
        vector<vector<int>> dp(n+1,vector<int> (n+1,0));

        for(int index=n-1;index>=0;index--){
            for(int time=index;time>=0;time--){
                int include = sat[index] * (time + 1) + dp[index+1][time+1];
                int exclude = 0 + dp[index+1][time];

                dp[index][time] = max(include,exclude);
            }
        }
        return dp[0][0];
    }

    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(),satisfaction.end());
        int n = satisfaction.size();
        // return solve(satisfaction,0,0);

        // vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        // return solve1(satisfaction,0,0,dp);

        return solve2(satisfaction);
    }
};