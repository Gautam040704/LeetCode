class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> s;
        for(auto i:nums){
            s.insert(i);
        }
        if(s.size()<3){
            return *s.rbegin();
        }
        auto it = s.rbegin();
        advance(it,2);
        return *it;
    }
};