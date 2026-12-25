// Last updated: 12/25/2026, 2:13:50 PM
class Solution {
public:
    int distinctAverages(vector<int>& v) {
       sort(v.begin(),v.end());
     
    //  for(int i=0;i<n;i++){
    //     cout<<v[i]<<endl;
    // }
     
     
        map<double,int> mp;
        int k=v.size()-1;
        int j=0;
        while(k>0){
            double av=(v[j]+v[k])/2.0;
            mp[av]++;
            k--;
            j++;
        }
        
        // for(auto it:mp){
        //     cout<<it.first<<"  "<<it.second<<endl;
        // }
        // cout<<mp.size()<<endl;
    return mp.size();
    
        
    }
};