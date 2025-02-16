class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int k=0;
        int maxi=0;
        for(int i=1;i<prices.size();i++){
            if(prices[i]<prices[k]){
                prices[k]=prices[i];
            }
            else if(prices[i]-prices[k]>maxi){
                maxi=prices[i]-prices[k];
            }
        }
        return maxi;
    }
};