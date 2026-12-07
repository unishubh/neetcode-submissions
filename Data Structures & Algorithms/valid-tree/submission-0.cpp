class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(auto p:edges){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        int nt = 0;
        vector<int> vis(n,0);
        for(int i =0;i<n;i++){
            if(vis[i] == 0){
                nt++;
                if(nt > 1){
                    return false;
                }

                if(!dfs(adj,i,vis, -1)){
                    return false;
                }
            }
        }

        return true;
    }

    bool dfs(vector<vector<int>>&adj, int i, vector<int>& vis, int parent){
        vis[i] = 1;

        for(auto nei:adj[i]){
            if(vis[nei] == 1 && nei != parent){
               // cout<<"-- "<<nei<<endl;
                return false;
            }
            if(vis[nei] == 0 && !dfs(adj, nei, vis, i)){
                return false;
            }
        }
        vis[i] = 2;
        return true;
    }
};
