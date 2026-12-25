// Last updated: 12/25/2026, 2:34:41 PM
class Solution {
public:
    bool winnerSquareGame(int n) {
        vector<bool> dp(n + 1, false);
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j * j <= i; j++) {
                if(!dp[i - j*j]) {
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[n];
    }
};