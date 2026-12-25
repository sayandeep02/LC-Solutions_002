// Last updated: 12/25/2026, 2:37:26 PM
class Solution {
public:
    int maxSatisfaction(vector<int>& sat) {
        sort(sat.begin(),sat.end());
        int n=sat.size();
        vector<int> suff(n,0);
        suff[n-1]=sat[n-1];
        int sum=(sat[n-1]*n);
        for(int i=n-2;i>=0;i--){
            suff[i]=sat[i]+suff[i+1];
            sum+=(i+1)*sat[i];
        }

        int ans=sum;

        for(int i=0;i<n;i++){
            sum-=suff[i];
            ans=max(ans,sum);
        }

        return ans;
    }
};