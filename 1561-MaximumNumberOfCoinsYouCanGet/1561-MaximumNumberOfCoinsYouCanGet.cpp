// Last updated: 12/25/2026, 2:32:46 PM
class Solution {
public:
    int maxCoins(vector<int>& v) {
        int sum=0,n=v.size();
        sort(v.begin(),v.end(),greater<int>());
        int i=1,k=n/3;
        while(k--){
            sum+=v[i];
            i+=2;

        }
        return sum;
    }
};