class Solution {
public:
    int solve(vector<int>& ob,int currlane,int pos){
        int n = ob.size()-1;
        //base case
        if(pos == n)
            return 0;
        
        if(ob[pos+1] != currlane){
            return solve(ob,currlane,pos+1);
        }
        else{
            int ans = INT_MAX;
            //sideway jump
            for(int i=1;i<=3;i++){
                if(currlane != i && ob[pos] != i)
                    ans = min(ans,1+solve(ob,i,pos));
            }
            return ans;
        }
    }

    int solve1(vector<int>& ob,int currlane,int pos,vector<vector<int>> &dp){
        int n = ob.size()-1;
        //base case
        if(pos == n)
            return 0;
        
        if(dp[currlane][pos] != -1)
            return dp[currlane][pos];

        if(ob[pos+1] != currlane){
            return solve1(ob,currlane,pos+1,dp);
        }
        else{
            int ans = INT_MAX;
            //sideway jump
            for(int i=1;i<=3;i++){
                if(currlane != i && ob[pos] != i)
                    ans = min(ans,1+solve1(ob,i,pos,dp));
            }
            dp[currlane][pos] = ans;
            return dp[currlane][pos];
        }
    }

    int minSideJumps(vector<int>& obstacles) {
        // return solve(obstacles,2,0);

        vector<vector<int>> dp(4,vector<int>(obstacles.size(),-1));
        return solve1(obstacles,2,0,dp);
    }
};