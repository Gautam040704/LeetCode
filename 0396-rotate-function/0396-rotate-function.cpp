class Solution {
public:
    int getMax(vector<int> &nums,int size){
        int maxi=0;
        int sumNums=0;
        for(int i=0;i<size;i++){
            sumNums+=nums[i];
            maxi+=i*nums[i];
        }
        int F=maxi;
        for(int i=1;i<size;i++){
            maxi=maxi+sumNums-size*nums[size-i];
            F=max(F,maxi);
        }
        
        return F;
    }
    int maxRotateFunction(vector<int>& nums) {
        return getMax(nums,nums.size());
    }
};