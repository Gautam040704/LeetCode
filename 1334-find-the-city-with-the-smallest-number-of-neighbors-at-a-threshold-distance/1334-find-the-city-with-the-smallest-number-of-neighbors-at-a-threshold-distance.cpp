class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        // vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
        // for (int i = 0; i < edges.size(); i++) {
        //     int u = edges[i][0];
        //     int v = edges[i][1];
        //     int wt = edges[i][2];

        //     dist[u][v] = wt;
        //     dist[v][u] = wt;
        // }
        // for (int i = 0; i < n; i++)
        //     dist[i][i] = 0;

        // for (int k = 0; k < n; k++) {
        //     for (int i = 0; i < n; i++) {
        //         for (int j = 0; j < n; j++) {
        //             if (dist[i][k] == INT_MAX || dist[k][j] == INT_MAX)
        //                 continue;
        //             dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
        //         }
        //     }
        // }

        // int cityCnt = n;
        // int cityNo = -1;

        // for (int city = 0; city < n; city++) {
        //     int cnt = 0;
        //     for (int adjCity = 0; adjCity < n; adjCity++) {
        //         if (dist[city][adjCity] <= distanceThreshold) {
        //             cnt++;
        //         }
        //     }
        //     if (cnt <= cityCnt) {
        //         cityCnt = cnt;
        //         cityNo = city;
        //     }
        // }
        // return cityNo;
        vector<vector<pair<int, int>>> adj(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        int cityNo = -1;
        int cityCount = n;

        for(int start=0;start<n;start++){
            vector<int> dist(n, INT_MAX);
            dist[start] = 0;

            priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
            pq.push({0, start});

            while(!pq.empty()){
                int dis = pq.top().first;
                int node = pq.top().second;
                pq.pop();

                for(auto it: adj[node]){
                    int v = it.first;
                    int w = it.second;
                    if(dis + w < dist[v]){
                        dist[v] = dis + w;
                        pq.push({dist[v], v});
                    }
                }
            }

            int count = 0;
            for(int city=0;city<n;city++){
                if(dist[city] <= distanceThreshold){
                    count++;
                }
            }

            if(count <= cityCount){
                cityCount = count;
                cityNo = start;
            }
        }
        return cityNo;
    }
};