// Last updated: 12/25/2026, 2:37:29 PM
class Solution {
    public:
        bool canConstruct(string s, int k) {
                // If the string length is less than k, it's impossible to form k palindromic strings
                        if (s.length() < k) {
                                    return false;
                                            }

                                                    // Frequency array for lowercase English letters
                                                            int freq[26] = {0};

                                                                    // Count the frequency of each character
                                                                            for (char c : s) {
                                                                                        freq[c - 'a']++;
                                                                                                }

                                                                                                        // Count characters with odd frequencies
                                                                                                                int oddCount = 0;
                                                                                                                        for (int i = 0; i < 26; i++) {
                                                                                                                                    if (freq[i] % 2 != 0) {
                                                                                                                                                    oddCount++;
                                                                                                                                                                }
                                                                                                                                                                        }

                                                                                                                                                                                // If odd frequencies are <= k, it's possible to form k palindromic strings
                                                                                                                                                                                        return oddCount <= k;
                                                                                                                                                                                            }
                                                                                                                                                                                            };





