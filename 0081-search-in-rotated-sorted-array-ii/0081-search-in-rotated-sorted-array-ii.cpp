class Solution {
public:
    int pivot(vector<int>& nums,int size){
        int start=0;
        int end=size-1;
        int mid=start+(end-start)/2;
        while(start<end){
            if(nums[mid]>nums[end])
                start=mid+1;
            else if(nums[mid]<nums[end])
                end=mid;
            else{
                if (nums[end - 1] > nums[end]) {
                    start = end; 
                    break;
                }
                end--;
            }
            mid=start+(end-start)/2;
        }return start;
    }
    bool BinarySearch(vector<int>& nums,int s,int e,int target){
        int start=s;
        int end=e;
        int mid=start+(end-start)/2;
        while(start<=end){
            if(nums[mid]==target)
                return true;
            else if(target>nums[mid])
                start=mid+1;
            else
                end=mid-1;
            mid=start+(end-start)/2;
        }
        return false;
    }
    bool search(vector<int>& nums, int target) {
        int p=pivot(nums,nums.size());
        
        return BinarySearch(nums, p, nums.size() - 1, target) || BinarySearch(nums, 0, p - 1, target);
    }
};