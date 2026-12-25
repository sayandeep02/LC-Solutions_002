// Last updated: 12/25/2026, 2:36:35 PM
class Solution {
public:
void sortString(string &str)
{
   sort(str.begin(), str.end());

}
    bool checkIfCanBreak(string s1, string s2) {
        sortString(s1); 
       sortString(s2);
       bool a=false,b=false;
       int d=0,e=0;
       for(int i=0;i<s1.size();i++){
            if(s1[i]==s2[i]) continue;
            else if(s1[i]>s2[i] ) {
                a=true;
                d++;
            }
            else if(s1[i]<s2[i] ){ 
                b=true;
                e++;
            }
       }
        if(d && e) return false;
      else return true;
    }
};