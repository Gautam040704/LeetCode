class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& pre) {
        unordered_map<int,list<int>> adj;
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

        int count = 0;
        
        while(!q.empty()){
            int node = q.front();
            q.pop();
            count++;

            for(auto neighbour: adj[node]){
                ind[neighbour]--;
                if(ind[neighbour]==0){
                    q.push(neighbour);
                }
            }
        }
        if(count==numCourses){
            return true;
        }
        return false;
    }
};