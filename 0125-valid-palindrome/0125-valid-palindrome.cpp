class Solution {
public:
    // char toLowerCase(char ch){
    //     if(ch>='a' && ch<='z'){
    //         return ch;
    //     }
    //     else{
    //         char temp=ch-'A'+'a';
    //         return temp;
    //     }
    // }
    // bool isPalindrome(string s) {
    //     int st=0;
    //     int e=s.size()-1;
    // while(st<=e){
    //     if(toLowerCase(s[st])!=toLowerCase(s[e])){
    //         return false;
    //     }
    //     // else if(s[st]>=' ' && s[st]<='@'){
    //     //     st++;
    //     // }
    //     else if(s[st]==' ' || s[st]==',' || s[st]==':'){
    //         st++;
    //     }
    //     // else if(s[e]>=' ' && s[e]<='@'){
    //     //     e--;
    //     // }
    //     else if(s[e]==' ' || s[e]==',' || s[e]==':'){
    //         e--;
    //     }
    //     else{
    //         st++;e--;
    //     }
    // }
    // return true;
    string toLowercase(string s){
        string ans;
        for(int i = 0; i<s.length() ; i++){
            if(s[i] >= 'A' && s[i] <= 'Z'){
                ans += s[i] - 'A' + 'a';
            }
            if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9')){
                ans += s[i];
            }
        }
        return ans;
    }
    bool isPalindrome(string s) {
        string ans = toLowercase(s);
        int i = 0; int j = ans.length()-1;
        
        while(i<j){
            if(ans[i] != ans[j]){
                return false;
            }
            else {
                i++; j--;
            }
        }
        return true;
    }
};