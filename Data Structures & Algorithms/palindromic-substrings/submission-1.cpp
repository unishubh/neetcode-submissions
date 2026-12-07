class Solution {
   public:
    int countSubstrings(string s) {
        int n = s.length();
        vector<vector<int> > dp(n, vector<int>(n, false));
        int ans = 0;
        for (int i = 0; i < n; i++) {
            dp[i][i] = true;
            ans++;
        }

        for (int k = 1; k < n; k++) {
            for (int i = 0; i + k < n; i++) {
                int j = i + k;
               // if (j < n) {
                    //cout << i << " " << j << endl;
                    if ((k == 1 && s[i] == s[j]) || (s[i] == s[j] && dp[i + 1][j - 1])) {
                        ans++;
                        dp[i][j] = true;
                    }
               // }
            }
        }

        return ans;
    }
};
