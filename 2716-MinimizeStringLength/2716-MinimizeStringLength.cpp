// Last updated: 12/25/2026, 2:08:31 PM
class Solution {
public:
    int minimizedStringLength(string stt) {
        set<char> s;
            for(int i=0;i<stt.size();i++){
                    s.insert(stt[i]);
            }
            return s.size();
    }
};