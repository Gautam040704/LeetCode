class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;
        if(n == 1) return 1;        
        queue<pair<int, pair<int, int>>> q;
        vector<vector<int>> dist(n, vector<int> (n, 1e9));
        dist[0][0] = 0;
        q.push({0, {0, 0}});

        while(!q.empty()){
            int dis = q.front().first;
            int r = q.front().second.first;
            int c = q.front().second.second;
            q.pop();

            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    int nrow = r + i;
                    int ncol = c + j;

                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<n && grid[nrow][ncol] == 0 && dis + 1 < dist[nrow][ncol]){
                        dist[nrow][ncol] = dis + 1;
                        if(nrow == n-1 && ncol == n-1)
                            return dis + 1 + 1;
                        q.push({1 + dis, {nrow, ncol}});
                    }
                }
            }
        }
        return -1;
    }
};