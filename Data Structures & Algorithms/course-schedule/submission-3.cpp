class Solution {
   public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(n);
        vector<int> ind (n,0);
        for(auto p:prerequisites){
            adj[p[1]].push_back(p[0]);
            ind[p[0]]++;
        }

        vector<int> vis(n, 0);
        queue<int> q;
        for(int i=0;i<ind.size();i++){
          //  cout<<i<<"++"<<ind[i]<<endl;
            if(ind[i] == 0){
                q.push(i);
            }
        }
        // for(auto p:ind){
        //     cout<<p<<" "<<ind[p]<<endl;
        //     if(p == 0) {
        //         cout<<p<<endl;
        //         q.push(p);
        //     }
        // }
        vector<int> topo;
        while(!q.empty()){
            int t = q.front(); q.pop();
            for(auto nei:adj[t]){
                ind[nei]--;
                if(ind[nei] == 0){
                    q.push(nei);
                }
            }
            topo.push_back(t);

        }

        if(topo.size() < n) {
            return false;
        }
        return true;

    }
    
};
