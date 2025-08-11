class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> adj(n);
        for(int i=0;i<flights.size();i++){
            int u = flights[i][0];
            int v = flights[i][1];
            int wt = flights[i][2];

            adj[u].push_back({v, wt});
        }

        queue<pair<int, pair<int, int>>> q;
        q.push({0, {src, 0}});

        vector<int> dist(n, 1e9);
        dist[src] = 0;

        while(!q.empty()){
            int stop = q.front().first;
            int node = q.front().second.first;
            int cost = q.front().second.second;
            q.pop();

            if(stop > k)
                continue;

            for(auto it: adj[node]){
                int v = it.first;
                int w = it.second;
                if(cost + w < dist[v] && stop <= k){
                    dist[v] = cost + w;
                    q.push({stop + 1, {v, dist[v]}});
                }
            }
        }

        if(dist[dst] == 1e9)
            return -1;
        return dist[dst];
    }
};