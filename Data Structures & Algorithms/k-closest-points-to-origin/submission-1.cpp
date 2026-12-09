class Solution {
public:
    
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        int length = points.size();
        map<float, vector<int>> mp;
        float cd = 0;int x, y;
        for(int i=0;i<points.size();i++){
            x = points[i][0];
            y = points[i][1];
            cd = sqrt((x*x) + (y*y));
            mp[cd].push_back(i);
        }
        
        for(auto p: mp){
            for(int i =0;i<p.second.size();i++){
                ans.push_back(points[p.second[i]]);
                k--;
                if(k==0) return ans;
            }
        }
    }
};
