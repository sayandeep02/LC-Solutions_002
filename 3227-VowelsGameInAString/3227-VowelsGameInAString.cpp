// Last updated: 12/25/2026, 2:01:58 PM
class Solution {
public:
    bool doesAliceWin(string s) {
        return count_if(s.begin(), s.end(), [](char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';});
    }
};