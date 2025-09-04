class Solution {
public:
    int mod = 1e9 + 7;
    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        vector<int> pow(n, 1);
        for(int i=1;i<n;i++){
            pow[i] = (pow[i-1] * 2LL) % mod;
        }

        int l = 0, r = n-1;
        int ans = 0;

        while(l <= r){
            if(nums[l] + nums[r] <= target){
                ans = (ans + pow[r-l]) % mod;
                l++;
            }
            else
                r--;
        }
        return ans;
    }
};