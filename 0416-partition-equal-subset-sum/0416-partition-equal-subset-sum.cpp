class Solution {
public:
    bool solve(int index, vector<int> &nums, int n,int target){
        if(index >= n)
            return 0;
        if(target < 0)
            return 0;
        if(target == 0)
            return 1;
        
        bool incl = solve(index+1, nums,n,target-nums[index]);
        bool excl = solve(index+1, nums,n,target-0);

        return incl or excl;
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int total = 0;
        for(int i=0;i<n;i++){
            total += nums[i];
        }

        if(total & 1)
            return 0;
        
        int target = total/2;

        return solve(0,nums,n,target);
    }
};