class Solution {
public:
    void dfs(int u,vector<vector<int>>& adj,vector<bool>& vis,vector<int>& ans,int n){
        vis[u]=true;
        for(int v=0;v<n;v++){
            if(adj[v][u]==1){
                ans[u]++;
                if(!vis[v]){
                    dfs(v,adj,vis,ans,n);
                }
            }
        }
    }
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        //using dfs
        int n=matrix.size();
        vector<int> ans(n,0);
        vector<bool> vis(n,false);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,matrix,vis,ans,n);
            }
        }
        return ans;
    }
};