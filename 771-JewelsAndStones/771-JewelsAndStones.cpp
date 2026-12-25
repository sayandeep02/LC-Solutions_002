// Last updated: 12/25/2026, 2:53:35 PM
class Solution {
public:
    int numJewelsInStones(string jewels, string s) {
         map<char,int> m;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
        }
        int sum=0;
        map<char,int> ::iterator it;
        for(int i=0;i<jewels.size();i++){
            for(it=m.begin();it!=m.end();it++){
                // c++;
                // cout<<int(it->first);
                if(int(jewels[i])==int(it->first)) sum+=it->second;
                else continue;
            }
        }
// cout<<sum<<endl;
    return sum;
    }
};