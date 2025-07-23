class Solution {
public:
    int solve3(vector<int> &prices, int k){
        int n = prices.size();
        vector<vector<int>> curr(2, vector<int> (k+1,0));
        vector<vector<int>> next(2, vector<int> (k+1,0));

        for(int index=n-1;index>=0;index--){
            for(int buy=0;buy<=1;buy++){
                for(int limit=1;limit<=k;limit++){
                    int profit = 0;
                    if(buy){
                        profit = max(-prices[index] + next[0][limit], 0 + next[1][limit]);
                    }
                    else{
                        profit = max(prices[index] + next[1][limit-1], 0 + next[0][limit]);
                    }
                    curr[buy][limit] = profit;
                }
            }
            next = curr;
        }
        return next[1][k];
    }

    int solve(int index, int operationNo, int k, vector<int> &prices){
        if(index == prices.size())
            return 0;
        
        if(operationNo == 2*k)
            return 0;

        int profit = 0;
        if(operationNo % 2 == 0){
            //buy allowed
            int buying = -prices[index] + solve(index+1, operationNo+1, k, prices);
            int notbuying = 0 + solve(index+1, operationNo, k, prices);
            profit = max(buying, notbuying);
        }
        else{
            //sell allowed
            int selling = prices[index] + solve(index+1, operationNo+1, k, prices);
            int notselling = 0 + solve(index+1, operationNo, k, prices);
            profit = max(selling, notselling);
        }
        return profit;
    }

    int solve1(int index, int operationNo, int k, vector<int> &prices, vector<vector<int>> &dp){
        if(index == prices.size())
            return 0;
        
        if(operationNo == 2*k)
            return 0;

        if(dp[index][operationNo] != -1)
            return dp[index][operationNo];
        
        int profit = 0;
        if(operationNo % 2 == 0){
            //buy allowed
            int buying = -prices[index] + solve1(index+1, operationNo+1, k, prices, dp);
            int notbuying = 0 + solve1(index+1, operationNo, k, prices, dp);
            profit = max(buying, notbuying);
        }
        else{
            //sell allowed
            int selling = prices[index] + solve1(index+1, operationNo+1, k, prices, dp);
            int notselling = 0 + solve1(index+1, operationNo, k, prices, dp);
            profit = max(selling, notselling);
        }
        return dp[index][operationNo] = profit;
    }

    int solve2(int k, vector<int> &prices){
        int n = prices.size();
        vector<vector<int>> dp(n+1, vector<int> (2*k+1, 0));

        for(int index=n-1;index>=0;index--){
            for(int operationNo=0;operationNo<2*k;operationNo++){
                int profit = 0;
                if(operationNo % 2 == 0){
                    //buy allowed
                    int buying = -prices[index] + dp[index+1][operationNo+1];
                    int notbuying = 0 + dp[index+1][operationNo];
                    profit = max(buying, notbuying);
                }
                else{
                    //sell allowed
                    int selling = prices[index] + dp[index+1][operationNo+1];
                    int notselling = 0 + dp[index+1][operationNo];
                    profit = max(selling, notselling);
                }
                dp[index][operationNo] = profit;
            }
        }
        return dp[0][0];
    }

    int solve4(int k, vector<int> &prices){
        int n = prices.size();
        vector<int> curr(2*k+1, 0);
        vector<int> next(2*k+1, 0);

        for(int index=n-1;index>=0;index--){
            for(int operationNo=0;operationNo<2*k;operationNo++){
                int profit = 0;
                if(operationNo % 2 == 0){
                    //buy allowed
                    int buying = -prices[index] + next[operationNo+1];
                    int notbuying = 0 + next[operationNo];
                    profit = max(buying, notbuying);
                }
                else{
                    //sell allowed
                    int selling = prices[index] + next[operationNo+1];
                    int notselling = 0 + next[operationNo];
                    profit = max(selling, notselling);
                }
                curr[operationNo] = profit;
            }
            next = curr;
        }
        return next[0];
    }

    int maxProfit(int k, vector<int>& prices) {
        // return solve3(prices, k);
        // return solve(0, 0, k, prices);
        int n = prices.size();
        vector<vector<int> > dp(n+1, vector<int> (2*k, -1));
        // return solve1(0, 0, k, prices, dp);
        // return solve2(k, prices);
        return solve4(k, prices);
    }
};