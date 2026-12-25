// Last updated: 12/25/2026, 2:14:59 PM
class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& v) {
      vector<pair<int,int>> m;
        int ctr=0;
        for(int i=0;i<v.size();i++){
            if(v[i][0]<=n-1){ 
            int x=(v[i][1]-ctr);
            // m[v[i][0]]+=x;
            m.push_back(make_pair(v[i][0],x));
            // cout<<ctr<<"at=="<<i<<endl;
            }
            
            ctr=v[i][1];
            
        }
        int maxf=0,maxs=0;
        for(int i=0;i<m.size();i++){
            if(m[i].second>maxs) {
                maxs=m[i].second;
                maxf=m[i].first;
            }
            if(m[i].second==maxs){
                if(maxf>m[i].first) maxf=m[i].first;
            }
            
            // cout<<m[i].first<<" "<<m[i].second<<endl;
        }
        
        return maxf;
        // cout<<"maxf=="<<maxf<<endl;
    }
};