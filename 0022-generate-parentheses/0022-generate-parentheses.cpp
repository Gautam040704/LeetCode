class Solution {
public:
    void solve(int openC, int closeC, string s, vector<string> &ans, int n){
        if(openC == closeC && openC+closeC == n*2){
            ans.push_back(s);
            return;
        }

        if(openC<n){
            s.push_back('(');
            solve(openC+1,closeC,s,ans,n);
            s.pop_back();
        }

        if(closeC<openC){
            s.push_back(')');
            solve(openC,closeC+1,s,ans,n);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        solve(0,0,"",ans,n);
        return ans;
    }
};