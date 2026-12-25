// Last updated: 12/25/2026, 2:09:32 PM
class Solution {
public:
    long long maxStrength(vector<int>& a) {
        vector<int> neg,pos;
            long long posi=1,negi=1;
            bool flag=false;
            for(int i=0;i<a.size();i++){
                    if(a[i]>0) {pos.push_back(a[i]);posi*=a[i];}
                    else if(a[i]<0) {neg.push_back(a[i]);negi*=a[i];}
                    
                    if(a[i]==0) flag=true;
            }
            long long h=posi*negi;
            if(pos.size()==0 && neg.size()==0) return 0;
            if(posi*negi>0) return posi*negi;
            else {
                    sort(neg.begin(),neg.end(),greater<int>());
                    negi=negi/neg[0];
                    if(pos.empty() && neg.size()==1) {
                    if(flag) return 0;
                            else return neg[0];
                    }
                    else return posi*negi;
            }
            // if()
    }
};