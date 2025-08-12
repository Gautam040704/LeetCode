class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adj(n+1);
        for(int i=0;i<times.size();i++){
            int u = times[i][0];
            int v = times[i][1];
            int wt = times[i][2];

            adj[u].push_back({v, wt});
        }

        vector<int> dist(n+1, 1e9);
        dist[k] = 0;

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, k});

        while(!pq.empty()){
            int time = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if(time > dist[node])
                continue;
            
            for(auto it: adj[node]){
                int v = it.first;
                int w = it.second;
                if(time + w < dist[v]){
                    dist[v] = time + w;
                    pq.push({dist[v], v});
                }
            }
        }

        int maxTime = 0;
        for(int i=1;i<=n;i++){
            if(dist[i] == 1e9)
                return -1;
            maxTime = max(maxTime, dist[i]);
        }
        return maxTime;
    }
};