class Solution {
   public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        // return intervals;

        vector<vector<int>> ans;

        vector<int> tmp(2,0);
        tmp[0] = intervals[0][0];
        tmp[1] = intervals[0][1];

        for (int i = 1; i < intervals.size(); i++) {
            // if this is overlapping with the previous, update tmp
            if (doesOverlap(tmp, intervals[i])) {
                tmp[0] = min(tmp[0], intervals[i][0]);
                tmp[1] = max(tmp[1], intervals[i][1]);
            } else {  // else insert into ans, and make this new tmp
                ans.push_back(tmp);
                tmp[0] = intervals[i][0];
                tmp[1] = intervals[i][1];
            }
        }
        ans.push_back(tmp);
        return ans;
    }

    bool doesOverlap(vector<int> a, vector<int> b) { 
        bool checkAscending =  (a[1] >= b[0] && a[1] <= b[1]); 
        bool checkDescending = (b[0] >= a[0] && b[0] <= a[1]);
        return checkAscending || checkDescending;
        }
};
