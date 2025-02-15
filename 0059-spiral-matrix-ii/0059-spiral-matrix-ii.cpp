class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ans(n, vector<int> (n));
        int count=1;
        int total=n*n;
        int startrow=0;
        int startcol=0;
        int endrow=n-1;
        int endcol=n-1;
        while(count<=total){
            for(int index=startcol; count<=total && index<=endcol;index++){
                ans[startrow][index]=count++;
            }
            startrow++;
            for(int index=startrow; count<=total && index<=endrow;index++){
                ans[index][endcol]=count++;
            }
            endcol--;
            for(int index=endcol; count<=total && index>=startcol;index--){
                ans[endrow][index]=count++;;
            }
            endrow--;
            for(int index=endrow; count<=total && index>=startrow;index--){
                ans[index][startcol]=count++;
            }
            startcol++;
        }
        return ans;
    }
};