// Last updated: 12/25/2026, 2:08:34 PM
class Solution {
public:
    string removeTrailingZeros(string s) {
    int n=s.size();
        string h="";
            reverse(s.begin(),s.end());
            int i=0;
            while(s[i]=='0') i++;
            h=s.substr(i,n-i);
            reverse(h.begin(),h.end());
            return h;
    }
};