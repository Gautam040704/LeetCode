class Solution {
public:
    int solve(int index, int endIndex, vector<int>& slices, int n){
        if(n == 0 || index > endIndex)
            return 0;
        
        int include = slices[index] + solve(index+2, endIndex, slices, n-1);
        int exclude = 0 + solve(index+1, endIndex, slices, n);

        return max(include, exclude);
    }
    

    int maxSizeSlices(vector<int>& slices) {
        int k = slices.size();
        int case1 = solve(0, k-2, slices, k/3);
        int case2 = solve(1, k-1, slices, k/3);
        return max(case1, case2);
    }
};