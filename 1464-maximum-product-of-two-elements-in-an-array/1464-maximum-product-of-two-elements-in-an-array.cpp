class Solution {
public:
    int maxProduct(vector<int>& nums) {
        priority_queue<int> pq;
        for(auto i:nums){
            pq.push(i);
        }
        int num1=pq.top();
        pq.pop();
        int num2=pq.top();
        pq.pop();

        int result=(num1-1)*(num2-1);
        return result;
    }
};