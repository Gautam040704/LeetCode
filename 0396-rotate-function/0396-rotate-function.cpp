class Solution {
public:
    int getMax(vector<int> &nums,int size){
        vector<int> ans(size);
        int k=1;
        int maxi=0;
        while(k<=size){
            int maxx=0;
            for(int i=0;i<size;i++){
                maxx+=i*nums[i];
            }
            maxi=max(maxi,maxx);
            for(int j:nums){
                cout<<j<<" ";
            }cout<<endl;
            cout<<maxi<<endl;
            for(int i=0;i<size;i++){
                ans[(i+k)%size]=nums[i];
            }
            nums=ans;
            
            k++;
            
        }
        
        return maxi;
    }
    int maxRotateFunction(vector<int>& nums) {
        return getMax(nums,nums.size());
    }
};