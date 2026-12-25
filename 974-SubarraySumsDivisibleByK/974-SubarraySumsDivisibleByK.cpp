// Last updated: 12/25/2026, 2:47:27 PM
class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int> cnt(k,0);
        cnt[0]++;
        int sum=0,res=0;

        for(int& n:nums)
        {
              sum+=n;
              int t=(sum%k);
              if(t<0) t+=k;
              res+=cnt[t];
              cnt[t]++;
        }
        return res;
    }
};