// Last updated: 12/25/2026, 2:54:15 PM
class Solution {
    public:
        char nextGreatestLetter(vector<char>& letters, char target) {
                auto it = upper_bound(letters.begin(), letters.end(), target);
                        return it == letters.end() ? letters[0] : *it;
                            }
                            };
