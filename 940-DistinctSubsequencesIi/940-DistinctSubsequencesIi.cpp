// Last updated: 12/25/2026, 2:48:31 PM
class Solution {
public:
    int distinctSubseqII(string s) {
        const long long MOD = 1000000007;
        
        long long dp = 1;
        vector<long long> last(26, 0);
        
        for (char c : s) {
            int index = c - 'a';
            
            long long oldDp = dp;
            
            dp = (2 * dp - last[index] + MOD) % MOD;
            
            last[index] = oldDp;
        }
        
        return (dp - 1 + MOD) % MOD;
    }
};