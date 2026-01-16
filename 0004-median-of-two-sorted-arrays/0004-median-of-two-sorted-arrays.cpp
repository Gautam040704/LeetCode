class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> v;
        for(auto it: nums1)
            v.push_back(it);
        
        for(auto it: nums2)
            v.push_back(it);
        
        sort(v.begin(), v.end());

        if(v.size() & 1)
            return v[v.size() / 2];
        else
            return (v[v.size() / 2 - 1] + v[v.size() / 2]) / 2.0;
    }
};