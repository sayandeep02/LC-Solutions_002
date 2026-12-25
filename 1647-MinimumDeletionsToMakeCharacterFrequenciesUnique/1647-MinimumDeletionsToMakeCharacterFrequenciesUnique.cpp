// Last updated: 12/25/2026, 2:30:43 PM
class Solution {
public:
    int minDeletions(string s) {
        int freqm[26] = {0};

        for (const char ch:s){
            ++freqm[ch - 'a'];
        }

        vector<int> freqs;

        for (const auto freq:freqm){
            if (freq) freqs.push_back(freq);
        }

        sort(freqs.begin(), freqs.end());

        // traverse from the back and keep culling until all unique
        int cullcount = 0;
        for (int i=freqs.size()-2;i>=0;--i){
            if (freqs[i] >= freqs[i+1]) {
                auto newnum = freqs[i+1] - 1;
                if (newnum < 0) newnum = 0;
                cullcount += (freqs[i] - newnum);
                freqs[i] = newnum;
            }
        }

        return cullcount;
    }
};