// Last updated: 12/25/2026, 2:30:46 PM
class Solution {
public:
    int getMaximumGenerated(int n) {
         vector<int> v;
        v.push_back(0);
        v.push_back(1);
        for(int i=2;i<=n;i++){
            if(i%2==0){
                int x=v[i/2];
                v.push_back(x);
            }
            else{
                int x=v[i/2]+v[(i+1)/2];
                v.push_back(x);
            }
            
        }
        // printv(v);
        // if(n==0) cout<< 0;
        // else cout<< max(v[n],v[n-1]);
        sort(v.begin(),v.end());
        // cout<<v[n]<<endl;
        return v[n];
    }
};