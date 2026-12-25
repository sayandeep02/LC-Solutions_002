// Last updated: 12/25/2026, 2:27:53 PM
class Solution {
public:
    int minOperations(vector<int>& v) {
         int check=v[0],n=v.size();
        int sum=0;
        for(int i=1;i<n;i++){
            check++;
            if(v[i]>check){
                check=v[i];
            }
            else{
                sum+=(check-v[i]);
                // check=v[i];
            }
        }
        return sum;
    }
};