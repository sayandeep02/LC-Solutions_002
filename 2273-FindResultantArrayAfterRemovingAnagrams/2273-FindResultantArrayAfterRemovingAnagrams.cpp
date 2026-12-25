// Last updated: 12/25/2026, 2:41:17 PM
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
            vector<string> result;
                    string prevSig = "";

                            for (auto &w : words) {
                                        string sig = w;
                                                    sort(sig.begin(), sig.end());
                                                                if (sig != prevSig) {
                                                                                result.push_back(w);
                                                                                                prevSig = move(sig);
                                                                                                            }
                                                                                                                    }
                                                                                                                            return result;
                                                                                                                                }
                                                                                                                                };