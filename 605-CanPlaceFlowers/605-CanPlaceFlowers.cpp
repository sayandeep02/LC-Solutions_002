// Last updated: 12/25/2026, 2:57:01 PM
class Solution {
public:
    bool canPlaceFlowers(vector<int>& v, int k) {
        int c=0;
        int n=v.size();
        if(n==1){
            if(v[0]==0 && k<=1) return true;
            else if(v[0]==1 && k==0) return true;

            else return false;
        }
        else{
            if(v[0]==0 && v[1]==0) {
                c++;
                v[0]=2;
                }
            for(int i=1;i<n-1;i++){
                if(v[i-1]==0 && v[i+1]==0 && v[i]==0) {
                    v[i]=2;
                    c++;
                }
                else continue;
            }
            if(v[n-2]==0 && v[n-1]==0) c++;
            

            if(c>=k) return true;
            else return false;
        }
    }
};