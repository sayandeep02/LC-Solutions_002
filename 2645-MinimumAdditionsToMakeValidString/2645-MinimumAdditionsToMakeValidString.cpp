// Last updated: 12/25/2026, 2:09:48 PM
class Solution {
public:
    int addMinimum(string s) {
        int n=s.size();
        if(n==1) return 2;
        int ans=0;
        if(s[0]=='b') ans++;
        else if(s[0]=='c') ans+=2;


        if(s[n-1]=='b') ans++;
        else if(s[n-1]=='a') ans+=2;
        for(int i=0;i<n-1;i++){
            if(s[i]==s[i+1]) ans+=2;
            else if((s[i]=='a' && s[i+1]=='b')||(s[i]=='b' && s[i+1]=='c')||(s[i]=='c' && s[i+1]=='a')) ans+=0;
        
        else ans++;
        }
        return ans;
    }
};