// Last updated: 12/25/2026, 2:44:39 PM
class Solution {
public:
    string gcdOfStrings(string str1, string str2) 
    {
      string s="" ;
      if(str1+str2==str2+str1)
      {
        s += str1.substr(0,gcd(str1.length(),str2.length())) ;
      }
      return s ;
    }
};