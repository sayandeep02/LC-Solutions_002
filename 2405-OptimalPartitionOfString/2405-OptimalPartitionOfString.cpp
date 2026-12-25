// Last updated: 12/25/2026, 2:15:45 PM
class Solution {
public:
    int partitionString(string s) {
        int i=0, cnt=0;
        int length = s.length();
        unordered_map<char, bool>mp;
        while(i<length){
            if(mp.find(s[i]) != mp.end()){
                cnt++;
                mp.clear(); 
            }
            mp[s[i]] = true;
            i++;
        }
        return cnt+1;
    }
};