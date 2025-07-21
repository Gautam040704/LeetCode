class Solution {
public:
    string solve(string text1, string text2){
        vector<vector<int>> dp(text1.size()+1, vector<int> (text2.size()+1, 0));

        for(int i=text1.size()-1;i>=0;i--){
            for(int j=text2.size()-1;j>=0;j--){
                int ans = 0;
                if(text1[i] == text2[j])
                    ans = 1 + dp[i+1][j+1];
                else
                    ans = max(dp[i+1][j], dp[i][j+1]);
                
                dp[i][j] = ans;
            }
        }

        string ans = "";
        int i=0, j=0;
        while(i<text1.size() && j<text2.size()){
            if(text1[i] == text2[j]){
                ans += text1[i];
                i++;
                j++;
            }
            else if(dp[i+1][j] > dp[i][j+1]){
                ans += text1[i];
                i++;
            }
            else{
                ans += text2[j];
                j++;
            }
        }

        while(i < text1.length())
            ans += text1[i++];
        while(j < text2.length())
            ans += text2[j++];

        return ans;
    }
    
    string shortestCommonSupersequence(string str1, string str2) {
        return solve(str1, str2);
    }
};