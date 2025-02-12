class Solution {
public:
    string reverseStr(string s, int k) {
        int st=0;
        while(st<k){
            if(2*k<s.size()){
                swap(s[st],s[k-1]);
                swap(s[2*k],s[2*k+1]);
            }
            else{
                swap(s[st],s[k-1]);
            }
            st++;
            k--;
        }
        return s;
    }
};