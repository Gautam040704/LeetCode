class Solution {
public:
    int cnt;
    void targetSum(int total,vector<int>& nums, int target,int n){
        if(n<0){
            if(total==target)
                cnt++;
            return;
        }
        if(total-(2*nums[n])>=target){
            targetSum(total-(2*nums[n]),nums,target,n-1);
            targetSum(total,nums,target,n-1);
        }
        else
            targetSum(total,nums,target,n-1);
        return;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int total=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        cnt=0;
        targetSum(total,nums,target,n-1);
        return cnt;
    }
};