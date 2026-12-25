// Last updated: 12/25/2026, 2:31:14 PM
class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        vector<pair<int,int>> s;
        for (int i = 0; i < scores.size(); ++i)
            s.push_back({scores[i], ages[i]});
        sort(s.begin(), s.end());
        vector<int> v(scores.size(), -1);
        dfs(s, 0, -1, v);
        return v[0];
    }
    int dfs(vector<pair<int,int>>& s, int i, int prevAge,
           vector<int>& v){
        if (i == s.size()) return 0;
        if (s[i].second < prevAge) return dfs(s, i + 1, prevAge, v);
        if (v[i] != -1) return max(v[i], dfs(s, i + 1, prevAge, v));
        return v[i] = max(s[i].first + dfs(s, i + 1, s[i].second, v),
                          dfs(s, i + 1, prevAge, v));        
    }
};