class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int l = prices.size();
        for(int i=0;i<l;i++){
            for(int j=i+1;j<l;j++){
                ans = max(ans, prices[j]-prices[i]);
            }
        }
        return ans;
    }
};
