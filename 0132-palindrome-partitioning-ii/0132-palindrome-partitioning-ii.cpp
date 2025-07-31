class Solution {
public:
    bool isPalindrome(string &a){
        int i = 0;
        int j = a.length()-1;
        while(i<j){
            if(a[i] != a[j])
                return false;
            i++;
            j--;
        }
        return true;
    }

    int solve(int i, string &s, vector<int> &dp){
        if(i == s.length())
            return 0;
        
        if(dp[i] != -1)
            return dp[i];
        
        string temp = "";
        int cuts = INT_MAX;
        for(int j=i;j<s.length();j++){
            temp += s[j];
            if(isPalindrome(temp)){
                int cost = 1 + solve(j+1, s, dp);
                cuts = min(cost, cuts);
            }
        }
        return dp[i] = cuts;
    }

    int minCut(string s) {
        vector<int> dp(s.length()+1, -1);
        return solve(0, s, dp) - 1;
    }
};