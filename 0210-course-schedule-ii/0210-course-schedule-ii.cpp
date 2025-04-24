class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& pre) {
        vector<vector<int>> adj(numCourses);
        vector<int> ind(numCourses,0);
        for(int i=0;i<pre.size();i++){
            int v=pre[i][0];
            int u=pre[i][1];

            adj[u].push_back(v);
            ind[v]++;
        }

        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(ind[i]==0){
                q.push(i);
            }
        }

        vector<int> ans;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);

            for(auto neighbour:adj[node]){
                ind[neighbour]--;
                if(ind[neighbour]==0){
                    q.push(neighbour);
                }
            }
        }
        if(ans.size()==numCourses){
            return ans;
        }
        else{
            return {};
        }
    }
};