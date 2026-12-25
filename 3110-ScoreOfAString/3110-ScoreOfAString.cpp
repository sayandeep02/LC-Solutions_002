// Last updated: 12/25/2026, 2:03:19 PM
class Solution {
public:
    int scoreOfString(string s) {
        int ans = 0;
        
        for(int i = 0; i < s.length() - 1; i++) {
            ans += abs(s[i] - s[i+1]);
        }
        
        return ans;
    }
};