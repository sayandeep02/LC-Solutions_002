// Last updated: 12/25/2026, 2:13:31 PM
class Solution {
public:
    int appendCharacters(string s, string t) {
       int i=0,j=0;
       string ans="";
       for(int i=0;i<s.size();i++){
           if(j==t.size()) break;
           if(s[i]==t[j]){
               ans+=s[i];
               j++;
           }
       }
       if(ans.size()==t.size()) return 0;
       else return t.size()-ans.size();
    }
};