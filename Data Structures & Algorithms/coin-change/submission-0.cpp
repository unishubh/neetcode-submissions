class Solution {
public:
    map<pair<int, int>, int> mp;

    int coinChange(vector<int>& coins, int amount) {
        mp.clear();

        int ans = dp(coins, amount, 0);
        return ans == INT_MAX ? -1 : ans;
    }

    int dp(vector<int>& coins, int amount, int i) {
        if (amount == 0) return 0;
        if (i >= coins.size()) return INT_MAX;

        auto key = make_pair(amount, i);
        if (mp.count(key)) return mp[key];

        // Take current coin (unlimited reuse)
        int take = INT_MAX;
        if (amount >= coins[i]) {
            int nxt = dp(coins, amount - coins[i], i);
            if (nxt != INT_MAX) take = 1 + nxt;
        }

        // Skip current coin
        int skip = dp(coins, amount, i + 1);

        return mp[key] = min(take, skip);
    }
};