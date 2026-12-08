class Solution {
   public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<int> tmp(2,-1);
        tmp[0] = intervals[0][0];
        tmp[1] = intervals[0][1];
        vector<vector<int>> ans;
        
        for(int i =1;i<intervals.size();i++){
            if(doesOverlap(tmp, intervals[i])) {
                tmp[0] = min(intervals[i][0], tmp[0]);
                tmp[1] = max(intervals[i][1], tmp[1]);
            } else {
                ans.push_back(tmp);
                tmp[0] = intervals[i][0];
                tmp[1] = intervals[i][1];
            }
        }

        ans.push_back(tmp);
        return ans;
       
    }

    bool doesOverlap(vector<int> a, vector<int> b) { 
        return max(a[0],b[0]) <= min(a[1],b[1]);
        }
};
