class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n=matrix.size();
        vector<int> ans(n,0);
        vector<bool> vis(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                queue<int> q;
                q.push(i);
                vis[i]=true;

                while(!q.empty()){
                    int u=q.front();
                    q.pop();
                    for(int v=0;v<n;v++){
                        if(matrix[u][v] == 1){
                            ans[u]++;
                            if(!vis[v]){
                                vis[v]=true;
                                q.push(v);
                            }  
                        }
                    }
                }
            }
        }
        return ans;
    }
};