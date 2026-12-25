// Last updated: 12/25/2026, 2:29:52 PM
class Solution {
public:
    int minPartitions(string s) {
        int max=0;
        for(int i=0;i<s.size();i++){
            int x=s[i]-'0';
            if(x>max) max=x;
        }
        return max;
    }
};