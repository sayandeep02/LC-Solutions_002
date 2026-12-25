// Last updated: 12/25/2026, 2:13:14 PM
class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
      sort(skill.begin(),skill.end());
        // for(int x:skill) cout<<x<<endl;
        long long n=skill.size(),sum=skill[0]+skill[n-1];
        vector<pair<int,int>> p;
        for(int i=0;i<n/2;i++){
            long long temp=skill[i]+skill[n-1-i];
            if(temp!=sum) {
                // cout<<sum<<"  "<<temp<<endl;
                return -1;
                // cout<<-1<<endl;
                // break;
            }
            p.push_back(make_pair(skill[i],skill[n-1-i]));
        }
        long long chem=0;
        for(int i=0;i<p.size();i++){
            // cout<<p[i].first<<" "<<p[i].second<<endl;
           chem+=((p[i].first)*(p[i].second));
        }
        return chem;
        // cout<<chem;
    }
};