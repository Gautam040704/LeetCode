class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char,bool> mapping;
        int maxCount=0;
        int count=0;
        for(char ch:s){
            if(mapping[ch]==true){
                count=1;
                mapping.clear();
            }
            else{
                count++;
            }
            mapping[ch]=true;
            maxCount=max(count,maxCount);
        }
        return maxCount;
    }
};