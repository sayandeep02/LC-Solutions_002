// Last updated: 12/26/2026, 8:50:32 PM
class Solution {
    public:
        string mapWordWeights(vector<string>& words, vector<int>& weights) {
                string ans;

                        for (string& word : words) {
                                    long long sum = 0;

                                                for (char ch : word) {
                                                                sum += weights[ch - 'a'];
                                                                            }

                                                                                        ans.push_back('z' - (sum % 26));
                                                                                                }

                                                                                                        return ans;
                                                                                                            }
                                                                                                            };
