class Solution {
   public:
    string longestPalindrome(string s) {
        int n = s.length();
        vector<vector<bool>> dp(n, vector<bool>(n, false));

        for (int i = 0; i < n; i++) {
            dp[i][i] = true;
        }
        int ans = 1;
        string as = string(1, s[0]);

        for (int k = 1; k < n; k++) {
            for (int i = 0; i < n; i++) {
                int j = i + k;
                if (j < n) {
                   // cout << i << " " << j << " " << dp[i + 1][j - 1] << endl;
                    if ((k == 1 && s[i] == s[j]) || (s[i] == s[j] && dp[i + 1][j - 1])) {
                        if ((k + 1) > ans) {
                          //  cout << k + 1 << endl;
                            ans = k+1;
                            as = s.substr(i, k + 1);
                        }
                        dp[i][j] = true;
                        // ans++;
                    }
                }
            }
        }

        return as;
    }
};
