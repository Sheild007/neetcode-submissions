
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();

        vector<bool> dp(n, false);

        int start = 0;
        int maxLen = 1;

        for (int j = 0; j < n; j++) {

            for (int i = 0; i <= j; i++) {

                if (s[i] == s[j] &&
                    (j - i <= 2 || dp[i + 1])) {

                    dp[i] = true;

                    int len = j - i + 1;

                    if (len > maxLen) {
                        maxLen = len;
                        start = i;
                    }

                } else {
                    dp[i] = false;
                }
            }
        }

        return s.substr(start, maxLen);
    }
};
