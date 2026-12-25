// Last updated: 12/25/2026, 2:20:33 PM
#define ll long long 


class Solution {
public:
    ll rec(int i,vector<vector<int>>& q,int n,vector<ll> &t){
        if(i>=n) return 0;
        if(t[i]!=-1) return t[i];
        ll pick=q[i][0]+rec(i+q[i][1]+1,q,n,t);
        ll not_pick=rec(i+1,q,n,t);
        return t[i]=max(pick,not_pick);
        
    }
    
    long long mostPoints(vector<vector<int>>& q) {
       int n=q.size();
        vector<ll> t(100001,-1);
         return rec(0,q,n,t);
    }
};