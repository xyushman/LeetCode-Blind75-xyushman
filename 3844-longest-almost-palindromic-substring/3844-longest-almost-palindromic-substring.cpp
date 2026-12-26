
class Solution {
public:
    int almostPalindromic(string s) {

        int n = s.size();

        vector<vector<bool>> pal(n, vector<bool>(n, false));
        vector<vector<bool>> almost(n, vector<bool>(n, false));

        int ans = 0;

        // Base cases
        for (int i = 0; i < n; i++) {
            pal[i][i] = true;
            almost[i][i] = true;
        }

        for (int len = 2; len <= n; len++) {

            for (int l = 0; l + len <= n; l++) {

                int r = l + len - 1;

                // Normal palindrome
                if (s[l] == s[r]) {
                    pal[l][r] =
                        (len == 2 || pal[l + 1][r - 1]);
                }

                // Almost palindrome
                if (len == 2) {
                    almost[l][r] = true;
                }
                else if (s[l] == s[r]) {
                    almost[l][r] = almost[l + 1][r - 1];
                }
                else {
                    almost[l][r] =
                        pal[l + 1][r] || pal[l][r - 1];
                }

                if (almost[l][r]) {
                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};
