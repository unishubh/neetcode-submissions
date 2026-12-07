class Solution {
public:
    int numIslands(vector<vector<char>>& g) {
        
       int n = g.size();
       int m = g[0].size();
       int ans = 0;
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(g[i][j] == '1'){
                ans++;
                bfs(i,j,g);
            }
        }
       }

       return ans;



    }


    void bfs(int i, int j, vector<vector<char>>& g){
        queue<pair<int,int>> q;
        q.push({i,j});
        g[i][j]=0;
        vector<pair<int, int>> dir;
        dir.push_back({1,0});
        dir.push_back({-1,0});
        dir.push_back({0,1});
        dir.push_back({0,-1});

        while(!q.empty()){
            auto node = q.front();q.pop();
            int r = node.first; int c = node.second;
            for(int k=0;k<4;k++){
                int nr = r+dir[k].first;
                int nc = c+dir[k].second;

                if(nr>= 0 && nr < g.size() && (nc>=0 && nc<g[0].size())){
                    if(g[nr][nc] == '1')
                    {
                        q.push({nr,nc});
                        g[nr][nc] = 0;
                    }
                }
            }

        }
        return;
    }
};
