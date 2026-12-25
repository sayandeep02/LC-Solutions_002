// Last updated: 12/25/2026, 2:13:18 PM
class Solution {
public:
    bool isCircularSentence(string s) {
       int count=0,cond=0,n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]==' ') count++;
        }
        if(s[n-1]==s[0]) cond++;
        for(int i=1;i<n;i++){
            if(s[i]==' ' && s[i-1]==s[i+1]) cond++;
        }
        if(count==cond-1) return true;
        return false;
    }
};