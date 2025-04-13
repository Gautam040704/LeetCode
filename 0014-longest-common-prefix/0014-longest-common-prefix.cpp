class Solution {
public:
    string longestCommonPrefix(vector<string>& v) {
        string ans="";
        
        //for traversing all characters in first string
        for(int i=0;i<v[0].length();i++){
            char ch=v[0][i];
            bool match=true;

            //for comparing ch with rest of the strings
            for(int j=1;j<v.size();j++){
                //not match
                if(v[j].size()<i || ch!=v[j][i]){
                    match=false;
                    break;
                }
            }
            if(match==false){
                break;
            }
            else{
                ans.push_back(ch);
            }
        }
        return ans;
    }
};