// Last updated: 12/25/2026, 2:49:50 PM
class Solution {
public:
    int superEggDrop(int k, int n) {
        unordered_map<int, unordered_map<int, int>> m;
        for (int i = 1; i <= n; i++) for (int j = 1; j <= k; j++) {
            m[i][j] = m[i-1][j-1]+1+m[i-1][j];
            if (m[i][j] >= n) return i;
        }
        return n;
    }
};