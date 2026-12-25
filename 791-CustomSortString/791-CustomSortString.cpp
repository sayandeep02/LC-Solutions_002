// Last updated: 12/25/2026, 2:52:51 PM
class Solution {
public:
    string customSortString(string order, string s) {
       string ans="",ji="";
        for(int i=0;i<order.size();i++){
            bool check=true;
            for(int j=0;j<s.size();j++){
                if(order[i]==s[j]){
                    ans+=order[i];
                    check=false;
                }
                // if(check==true) ji+= 
            }
        }
        for(int i=0;i<s.size();i++){
            bool check=true;
            for(int j=0;j<ans.size();j++){
                if(s[i]==ans[j]) check=false;
            
            }
            if(check==true) ji+=s[i];
        }
       
       ans+=ji;
       return ans;
    }
};