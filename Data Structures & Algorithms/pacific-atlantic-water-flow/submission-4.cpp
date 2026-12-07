class Solution {
   public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& h) {
        vector<vector<int>> ans;

        int n = h.size();
        int m = h[0].size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                bfs(i, j, h, ans);
            }
        }

        return ans;
    }

    void bfs(int ii, int ij, vector<vector<int>>& h, vector<vector<int>>& ans) {
        queue<pair<int, int>> q;
        q.push({ii, ij});
        vector<vector<bool>> visited(h.size(), vector<bool>(h[0].size(), false));
        vector<pair<int, int>> dir;
        bool isPacificReached = false;
        bool isAtlanticReached = false;

        dir.push_back({1, 0});
        dir.push_back({-1, 0});
        dir.push_back({0, -1});
        dir.push_back({0, 1});
        if (ii == 0 || ij == 0) {
            isPacificReached = true;
        }
        if (ii == h.size() - 1 || ij == h[0].size() - 1) {
            isAtlanticReached = true;
        }
        if (isPacificReached && isAtlanticReached) {
    ans.push_back({ii, ij});
    return;
}
        while (!q.empty()) {
            auto node = q.front();
            
            q.pop();
            int i = node.first;
            int j = node.second;
           // visited[i][j] = true;
            for (int k = 0; k < 4; k++) {
                int nr = i + dir[k].first;
                int nc = j + dir[k].second;

                // check if valid index
                if ((nr >= 0 && nr < h.size()) && (nc >= 0 && nc < h[0].size())) {
                    if (h[nr][nc] <= h[i][j]) {
                        //  cout<<ii<<" "<<ij<<" "<<i<<" "<<j<<" "<<nr<<" "<<nc<<endl;
                        if (nc == 0 || nr == 0) {
                            // cout<<"pacific";
                            isPacificReached = true;
                        }
                        if (nc == h[0].size() - 1 || nr == h.size() - 1) {
                            //   cout<<"at";
                            isAtlanticReached = true;
                        }
                        if (isPacificReached && isAtlanticReached) {
                            ans.push_back({ii, ij});
                            // cout<<"----"<<endl;
                            while (!q.empty()) {
                                q.pop();
                            }
                            break;
                        } else {
                            if(!visited[nr][nc]){
                                visited[nr][nc] = true;
                                q.push({nr, nc});
                            }
                            
                        }
                        // cout<<endl;
                    }
                }
            }
        }
    }
};
