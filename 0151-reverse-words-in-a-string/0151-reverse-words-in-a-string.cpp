class Solution {
public:
    string reverseWords(string s) {
        string temp = "";
        string ans = "";
        int i = s.length()-1;

        while(i>=0){
            while(i>=0 && s[i] == ' ')
                i--;
            
            temp = "";
            while(i>=0 && s[i] != ' '){
                temp.push_back(s[i]);
                i--;
            }
            reverse(temp.begin(), temp.end());
            if(!temp.empty()){
                if(!ans.empty())
                    ans.push_back(' ');
                ans += temp;
            }
        }
        return ans;
    }
};