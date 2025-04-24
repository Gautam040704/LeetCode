class Solution {
public:
    void dfs(vector<vector<char>>& grid,int row,int col,int maxc,int maxr){
        grid[row][col]='0';
        int r[4] = {0,-1,0,1};
        int c[4] = {1,0,-1,0};
        for(int i=0;i<4;i++){
            int nr = row+r[i];
            int nc = col+c[i];
            if(nc<maxc && nr<maxr && nr>=0 && nc>=0 && grid[nr][nc]=='1'){
                dfs(grid,nr,nc,maxc,maxr);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        int count = 0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]=='1'){
                    count++;
                    dfs(grid,i,j,c,r);
                }
            }
        } 
        return count;
    }
};