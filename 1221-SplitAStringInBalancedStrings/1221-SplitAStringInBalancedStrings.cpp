// Last updated: 12/25/2026, 2:41:28 PM
class Solution {
public:
    int balancedStringSplit(string s) {
        map<char,int> m;
        int c=0;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
            if(m['R']==m['L']){
                c++;
                m['R']=0;
                m['L']=0;

            }
        }
        return c;
    }
};