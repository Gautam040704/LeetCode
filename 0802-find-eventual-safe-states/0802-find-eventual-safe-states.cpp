class Solution {
public:
    bool dfs(int node, vector<vector<int>> &graph, vector<int> &vis, vector<int> &pathVis, vector<int> &check){
        vis[node] = 1;
        pathVis[node] = 1;

        for(auto it: graph[node]){
            if(!vis[it]){
                if(dfs(it, graph, vis, pathVis, check))
                    return true;
            }
            else if(pathVis[it])
                return true;
        }
        check[node] = 1;
        pathVis[node] = 0;
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        // BFS
        // int n = graph.size();
        // vector<vector<int> > adj(n);
        // vector<int> ind(n, 0);

        // for(int i=0;i<n;i++){
        //     for(auto it: graph[i]){
        //         adj[it].push_back(i);
        //         ind[i]++;
        //     }
        // }

        // queue<int> q;
        // for(int i=0;i<n;i++){
        //     if(ind[i] == 0)
        //         q.push(i);
        // }

        // vector<int> ans;
        // while(!q.empty()){
        //     int node = q.front();
        //     q.pop();
        //     ans.push_back(node);

        //     for(auto it: adj[node]){
        //         ind[it]--;
        //         if(ind[it] == 0)
        //             q.push(it);
        //     }
        // }

        // sort(ans.begin(), ans.end());
        // return ans;

        // DFS
        int n = graph.size();
        vector<int> vis(n, 0);
        vector<int> pathVis(n, 0);
        vector<int> check(n, 0);
        vector<int> ans;

        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i, graph, vis, pathVis, check);   
            }
        }

        for(int i=0;i<n;i++){
            if(check[i])
                ans.push_back(i);
        }
        return ans;
    }
};