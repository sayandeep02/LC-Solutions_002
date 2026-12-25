// Last updated: 12/25/2026, 2:20:27 PM
class Solution {
public:
    int minimumSum(int num) {
      string s=to_string(num);
      sort(s.begin(),s.end());
      int a=(s[0]-'0');
      int b=(s[1]-'0');
      int c=(s[2]-'0');
      int d=(s[3]-'0');
      int ans=a*10+b*10+c+d;
      return ans;
    }
};