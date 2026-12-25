// Last updated: 12/25/2026, 2:25:31 PM
class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        int n = dist.size();
        float frac[n]; // extra array to store the chances

        // calculation of chances for all the mosnters
        for(int i = 0; i < n; i++){
            frac[i] = ceil((float)dist[i] / (float)speed[i]);
        }

        // sort the array of chances
        sort(frac, frac + n);

        // ans and check variables for calculating the maximum no of eliminations
        int ans = 0, check = 1;
        for(int i = 0; i < n; i++){
            if(check <= frac[i]){
                ans++;
            }
            else{
                break;
            }
            check++;
        }

        // if ans == 0 we will return 1 else we will return ans
        return ans==0?1:ans;
    }
};
