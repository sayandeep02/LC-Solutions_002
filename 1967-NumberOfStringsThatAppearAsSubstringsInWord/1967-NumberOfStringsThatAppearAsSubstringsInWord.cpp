// Last updated: 12/25/2026, 2:24:40 PM
class Solution {
    public:
        int numOfStrings(vector<string>& patterns, string word) {

                int count = 0;

                        for (string str : patterns) {
                                    if (word.find(str) != string::npos) {
                                                    count++;
                                                                }
                                                                        }

                                                                                return count;
                                                                                    }
                                                                                    };
