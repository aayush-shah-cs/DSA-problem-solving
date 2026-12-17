class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        //using bfs
        vector<vector<int>> adj(n);
        for(vector<int>& edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        queue<int> q;
        vector<bool> vis(n,false);
        q.push(source);

        vis[source]=true;

        while(!q.empty()){
            int u = q.front();
            q.pop();
            if(u == destination) return true;
            for(int v : adj[u]){
                if(!vis[v]){
                    vis[v]=true;
                    q.push(v);
                }
            }
        }
        return false;
    }
};