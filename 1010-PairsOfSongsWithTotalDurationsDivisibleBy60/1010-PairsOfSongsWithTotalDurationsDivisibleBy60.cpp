// Last updated: 12/25/2026, 2:46:34 PM
class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        vector<int> count(60, 0);
        count[0] = 0;
        int result = 0;
        for (int i = 0; i < time.size(); ++i) {
            int t = time[i] % 60;
            int diff = 60 - t;
            if (diff == 60)
                diff = 0;
            result += count[diff];
            count[t]++;
        }
        return result;
    }
};