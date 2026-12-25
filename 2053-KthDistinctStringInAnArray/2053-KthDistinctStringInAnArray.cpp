// Last updated: 12/25/2026, 2:23:33 PM
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string, int> m;
    for (auto &s : arr)
        ++m[s];
    for (auto &s : arr)
        if (m[s] == 1 && --k == 0)
            return s;
    return "";
}
};