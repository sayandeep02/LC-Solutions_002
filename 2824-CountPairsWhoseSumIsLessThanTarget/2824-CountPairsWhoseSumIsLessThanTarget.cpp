// Last updated: 12/25/2026, 2:07:19 PM
class Solution {
public:
    int countPairs(vector<int>& a, int target) {
        int count=0;
            int n=a.size();
            for(int i=0;i<n;i++){
                    int j=i+1;
                    while(j<n){
                            if(a[i]+a[j] < target) count++;
                            j++;
                    }
            }
            return count;
    }
};