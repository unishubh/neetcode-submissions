class Solution {
   public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(n);
        for(auto p:prerequisites){
            adj[p[1]].push_back(p[0]);
        }

        vector<int> vis(n, 0);
        
        for(int i=0;i<n;i++){
            if(vis[i] == 0 && !dfs(adj,i,vis)){
                return false;
            }
        }
        return true;

    }
    bool dfs(vector<vector<int>>& adj, int i, vector<int>& vis) {
        vis[i] = 1;

        for(auto nei:adj[i]){
            if(vis[nei] == 1){
                return false;
            }

            if(vis[nei] == 0 && !dfs(adj,nei,vis)){
                return false;
            }
        }
        vis[i] = 2;
        return true;
    }
};
