// Last updated: 12/25/2026, 2:26:01 PM
class Solution {
public:
    string largestOddNumber(string s) {
        int c=0;
        if(((s[s.size()-1]-'0')%2)!=0) return s;
        else
        {
            for(int i=s.size()-1;i>=0;i--){
            int x=s[i]-'0';
            if(x%2!=0) return s;
            else s.pop_back();
        }
        }
        return s;
    }
};