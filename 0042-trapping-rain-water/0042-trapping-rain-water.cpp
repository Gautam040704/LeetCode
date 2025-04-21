class Solution {
public:
    int trap(vector<int>& heights) {
        int n = heights.size();
        
        int leftMax = heights[0];
        int rightMax = heights[n-1];

        vector<int> lefti(n,leftMax);
        vector<int> righti(n,rightMax);

        int water = 0;
        
        for(int i = 1,j=n-2;i<n;i++,j--){
            leftMax = max(leftMax,heights[i]);
            rightMax = max(rightMax,heights[j]);

            lefti[i] = leftMax;
            righti[j] = rightMax;
        }

        for(int i = 0; i<n; i++){
            water += min(lefti[i],righti[i]) - heights[i];
        }

        return water;
    }
};