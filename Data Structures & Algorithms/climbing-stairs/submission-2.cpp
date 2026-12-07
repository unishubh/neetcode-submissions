class Solution {
   public:
    unordered_map<int, int> mp;
    int climbStairs(int n) {
        // cout<<n<<endl;
        if (mp.find(n) != mp.end()) {
            return mp[n];
        }
        if (n <= 1) {
            return 1;
        }

        // if(n == 2){
        //     return 1 + climbStairs(n-1);
        // }

        else {
            mp[n] = (climbStairs(n - 1) + climbStairs(n - 2));
            return mp[n];
        }
    }
};
