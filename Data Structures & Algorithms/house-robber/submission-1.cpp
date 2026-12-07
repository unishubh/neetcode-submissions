class Solution {
public:
unordered_map<int, int> mp;
    int rob(vector<int>& nums) {
        return dp(0,nums);
    }

    int dp(int i,vector<int>& nums )
    {
        if(mp.count(i)){return mp[i];}
        if( i>= nums.size()){
            return 0;
        }

        return mp[i] = max((nums[i]+dp(i+2, nums)),dp(i+1,nums));
    }
};
