// Last updated: 12/25/2026, 2:37:04 PM
class Solution {
public:
    // dfs memoization based on curNum.size() and s[i]
    int numberOfArrays(string s, int k) {
        if (s[0] - '0' > k) return 0;
        int l = len(k);
        vector<vector<int>> v(s.size(), vector<int>(l + 1, -1));
        return dfs(1, s, k, v, s[0] - '0');
    }
    int len(int n, int l = 0){
        while (n > 0) n /= 10, ++l;
        return l;
    }  
   
    int dfs(int i, string& s, int& k, vector<vector<int>>& v, long n){
        if (i == s.size()) return 1;
        int l = len(n);
        if (v[i][l] != -1) return v[i][l];
        n = n * 10 + (s[i] - '0');
        if (n <= k) v[i][l] += dfs(i + 1, s, k, v, n);
        v[i][l] %= 1000000007;
        if (s[i] != '0' && (s[i] - '0') <= k) v[i][l] += dfs(i + 1, s, k, v, s[i] - '0');
        ++v[i][l] %= 1000000007;
        return v[i][l];
    }
};