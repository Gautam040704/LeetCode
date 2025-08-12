class Solution {
public:
    int mod = 1e9 + 7;
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto &r : roads) {
            int u = r[0], v = r[1], wt = r[2];
            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;
        pq.push({0, 0});

        vector<long long> dist(n, LLONG_MAX);
        vector<long long> ways(n, 0);
        dist[0] = 0;
        ways[0] = 1;

        while (!pq.empty()) {
            long long dis = pq.top().first; 
            int node = pq.top().second;
            pq.pop();

            for (auto &[v, w] : adj[node]) {
                if (dis + w < dist[v]) {
                    dist[v] = dis + w;
                    pq.push({dist[v], v});
                    ways[v] = ways[node];
                }
                else if (dis + w == dist[v]) {
                    ways[v] = (ways[v] + ways[node]) % mod;
                }
            }
        }
        return ways[n - 1] % mod;
    }
};