// Last updated: 12/25/2026, 2:14:22 PM
class Solution {
public:
    int averageValue(vector<int>& v) {
        int sum=0;
        int c=0;
        for(int i=0;i<v.size();i++){
            if(v[i]%6==0) {sum+=v[i];
                          c++;}
        }
        
    if(c>0) {
        int j=sum/c;
        return j;
    }
        
        else return 0;
    }
};