class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        int even = 0;
        int odd = 0;
        for(int i=0;i<n;i++){
            if(nums[i] & 1)
                odd++;
            else
                even++;
        }

        if(odd & 1)
            return 0;
        else
            return n-1;
    }
};