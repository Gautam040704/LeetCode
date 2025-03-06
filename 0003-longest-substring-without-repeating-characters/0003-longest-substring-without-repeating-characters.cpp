class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        int maxLen=0;
        unordered_map<char,int> mapping;
        int left=0;
        for(int right=0;right<n;right++){
            if(mapping.count(s[right])==0 || mapping[s[right]]<left){
                mapping[s[right]]=right;
                maxLen=max(maxLen,right-left+1);
            }
            else{
                left=mapping[s[right]]+1;
                mapping[s[right]]=right;
            }
           
        }
        return maxLen; 
    }
};