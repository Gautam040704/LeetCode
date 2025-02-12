class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        string temp=s;
        // int n=s.size();
        for(int i=0;i<s.size();i++){
            s[indices[i]]=temp[i];
        }
        return s;
    }
};