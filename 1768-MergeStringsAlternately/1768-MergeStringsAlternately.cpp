// Last updated: 12/25/2026, 2:28:33 PM
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n=word1.size(),m=word2.size();
        string ans="";
        for(int i=0;i<max(m,n);i++){
            if(n>i) ans+=word1[i];
            if(m>i) ans+=word2[i];
        }
        return ans;
    }
};