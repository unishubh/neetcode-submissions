class Solution {
   public:
    map<pair<int, bool>, int> mp;
    // vector<pair<int, bool>> mp;
    int rob(vector<int>& nums) {
        // mp.resize(nums.size(), 0);
        return max((nums[0]+dp(0, nums, true)), dp(1, nums, false));
    }

    int dp(int i, vector<int>& nums, bool ft) {
        if (mp.count({i, ft})) {
            return mp[{i, ft}];
        }
        if (i >= nums.size()) {
            return 0;
        }

        if (i == nums.size() - 1) {
            if (ft) {
                return 0;
            }
            return nums[i];
        }
        if(i == 0){
            if(ft) {
                return mp[{i,ft}] = dp(i + 2, nums, ft);
            }
        }
        return mp[{i, ft}] = max((nums[i] + dp(i + 2, nums, ft)), dp(i + 1, nums, ft));
    }
};
