class Solution {
public:
    void dfs(int node,int parent,int &timer,vector<int> &disc,vector<int> &low,vector<vector<int>> &result,
    vector<vector<int>> &adj,unordered_map<int,bool> &vis){
        vis[node] = true;
        disc[node] = low[node] = timer++;

        for(auto ngh:adj[node]){
            if(ngh == parent){
                continue;
            }
            if(!vis[ngh]){
                dfs(ngh,node,timer,disc,low,result,adj,vis);
                low[node] = min(low[node],low[ngh]);

                //check edge is bridge
                if(low[ngh]>disc[node]){
                    vector<int> ans;
                    ans.push_back(node);
                    ans.push_back(ngh);
                    result.push_back(ans);
                }
            }
            else{
                //back edge
                low[node] = min(low[node],disc[ngh]);
            }
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for(auto it:connections){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        int timer = 0;
        vector<int> disc(n);
        vector<int> low(n);
        int parent = -1;
        unordered_map<int,bool> vis;

        for(int i=0;i<n;i++){
            disc[i] = -1;
            low[i] = -1;
        }
        
        vector<vector<int>> result;
        //dfs
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,parent,timer,disc,low,result,adj,vis);
            }
        }
        return result;
    }
};