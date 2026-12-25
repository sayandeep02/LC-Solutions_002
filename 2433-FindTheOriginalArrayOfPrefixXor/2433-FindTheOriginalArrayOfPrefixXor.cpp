// Last updated: 12/25/2026, 2:14:55 PM
class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int n = pref.size();
        vector<int> og(n, 0);
        og[0] = pref[0];
        for(int i = n - 1; i > 0; i--) {
            og[i] = pref[i] ^ pref[i - 1];
        }
        return og;
    }
};