class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int> count;
        for(int i=0;i<nums.size();i++){
            count[nums[i]]++;
        }

        int maxi=INT_MIN;
        int maxFreq=0;

        for(auto i:count){
            if(i.second>maxi){
                maxi=i.second;
            }
        }

        for(auto i:count){
            if(i.second==maxi){
                maxFreq++;
            }
        }

        return (maxFreq*maxi);
    }
};