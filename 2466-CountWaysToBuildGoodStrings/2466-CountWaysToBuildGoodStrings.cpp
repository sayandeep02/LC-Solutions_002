// Last updated: 12/25/2026, 2:13:46 PM
class Solution {
public:
    int mod=1e9+7;
    int rec(int n,int high,int one,int zero,vector<int> &t){
        if(n==0) return 1;
        if(n<0) return 0;
        if(t[n]!=-1) return t[n];
        return t[n]=(rec(n-one,high,one,zero,t)+rec(n-zero,high,one,zero,t))%mod;
    }
    
    int countGoodStrings(int low, int high, int zero, int one) {
        vector<int> t(high+1,-1);
        long long int sum=0;
        for(int i=low;i<=high;i++){
            sum+=(rec(i,high,one,zero,t))%mod;
        }
        return sum%mod;
    }
};