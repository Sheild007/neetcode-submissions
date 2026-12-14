
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();

        vector<vector<bool>> dp(n, vector<bool>(n, false));

        int si = 0;
        int maxLen = 1;

        for (int len = 1; len <= n; len++) {

            for (int i = 0; i + len <= n; i++) {

                int j = i + len - 1;

                if (s[i] == s[j] &&
                    (len <= 3 || dp[i + 1][j - 1])) {

                    dp[i][j] = true;

                    if (len > maxLen) {
                        maxLen = len;
                        si = i;
                    }
                }
            }
        }

        return s.substr(si, maxLen);
    }
};
