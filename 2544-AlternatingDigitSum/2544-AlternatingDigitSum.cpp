// Last updated: 12/25/2026, 2:12:11 PM
class Solution {
public:
    int alternateDigitSum(int n) {
        string f=to_string(n);
        int sum=0;
        for(int i=0;i<f.size();i++){
            if(i%2==0) sum+=(f[i]-'0');
            else sum-=(f[i]-'0');
        }
        return sum;
    }
};