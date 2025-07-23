class Solution {
public:
    int solve(int n,vector<int>& nums,int curr,int prev){
        if(curr == n)
            return 0;
        
        //include
        int include = 0;
        if(prev == -1 || nums[curr] > nums[prev])
            include = 1 + solve(n,nums,curr+1,curr);
        //exclude
        int exclude = 0 + solve(n,nums,curr+1,prev);

        return max(include,exclude);
    }

    int solve1(int n,vector<int>& nums,int curr,int prev,vector<vector<int>> &dp){
        if(curr == n)
            return 0;
        
        if(dp[curr][prev+1] != -1)
            return dp[curr][prev+1];

        //include
        int include = 0;
        if(prev == -1 || nums[curr] > nums[prev])
            include = 1 + solve1(n,nums,curr+1,curr,dp);
        //exclude
        int exclude = 0 + solve1(n,nums,curr+1,prev,dp);

        return dp[curr][prev+1] = max(include,exclude);
    }

    int solve2(int n, vector<int> &nums){
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));

        for(int curr=n-1;curr>=0;curr--){
            for(int prev=curr-1;prev>=-1;prev--){
                //include
                int include = 0;
                if(prev == -1 || nums[curr] > nums[prev])
                    include = 1 + dp[curr+1][curr+1];
                //exclude
                int exclude = 0 + dp[curr+1][prev+1];

                dp[curr][prev+1] = max(include,exclude);
            }
        }
        return dp[0][0];
    }

    int solve3(int n, vector<int> &nums){
        vector<int> currRow(n+1,0);
        vector<int> nextRow(n+1,0);

        for(int curr=n-1;curr>=0;curr--){
            for(int prev=curr-1;prev>=-1;prev--){
                //include
                int include = 0;
                if(prev == -1 || nums[curr] > nums[prev])
                    include = 1 + nextRow[curr+1];
                //exclude
                int exclude = 0 + nextRow[prev+1];

                currRow[prev+1] = max(include,exclude);
            }
            nextRow = currRow;
        }
        return nextRow[0];
    }

    int solve4(int n,vector<int> &nums){
        if(n == 0)
            return 0;
        
        vector<int> ans;
        ans.push_back(nums[0]);

        for(int i=1;i<n;i++){
            if(nums[i] > ans.back()){
                ans.push_back(nums[i]);
            }
            else{
                //index of just big element in ans
                int index = lower_bound(ans.begin(),ans.end(),nums[i]) - ans.begin();
                ans[index] = nums[i];
            }
        }
        return ans.size();
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        // return solve(n,nums,0,-1);

        // vector<vector<int>> dp(n, vector<int> (n+1,-1));
        // return solve1(n,nums,0,-1,dp);

        // return solve2(n,nums);

        // return solve3(n,nums);

        return solve4(n,nums);
    }
};