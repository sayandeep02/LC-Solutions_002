// Last updated: 12/25/2026, 2:55:41 PM
class Solution {
public:
    int maximumSwap(int num) {
        string s=to_string(num);
        string k=s;
        sort(s.rbegin(),s.rend());
        int ki=-1,li=-1;
        for(int i=0;i<k.size();i++){
            if(k[i]!=s[i]){
                ki=i;
                break;
            }
        }
        for(int i=0;i<k.size();i++){
           if(ki>-1) {if(k[i]==s[ki]) li=i;}
        }
       if(ki>-1) swap(k[ki],k[li]);
        int j=stoi(k);
        return j;
    }
};