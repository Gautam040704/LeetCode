class Solution {
public:
    int dfs(vector<vector<int>> &adj,int node,int parent,int seats,long long &ans){
        int people=1;
        for(auto child:adj[node]){
            if(child==parent){
                continue;
            }
            people += dfs(adj,child,node,seats,ans);
        }

        if(node>0){
            ans += (people+seats-1)/seats;
        }
        return people;
    }
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
        vector<vector<int>> adj(roads.size()+1);
        for(int i=0;i<roads.size();i++){
            int u = roads[i][0];
            int v = roads[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        long long ans = 0;
        dfs(adj,0,-1,seats,ans);
        return ans;
    }
};