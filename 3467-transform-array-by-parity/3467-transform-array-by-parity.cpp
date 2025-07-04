class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            if(nums[i] & 1)
                replace(nums.begin(), nums.end(), nums[i], 1);
            else
                replace(nums.begin(), nums.end(), nums[i], 0);
        }
        sort(nums.begin(),nums.end());
        return nums;
    }
};