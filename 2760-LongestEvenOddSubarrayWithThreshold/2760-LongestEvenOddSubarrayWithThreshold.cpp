// Last updated: 12/25/2026, 2:08:03 PM
class Solution {
public:
    int longestAlternatingSubarray(vector<int>& arr, int th) {
        int n = arr.size();
        int f = 0, b = 0;
        int ans = 0;
        bool hasFound = false;
        while(1) {
            if(arr[f]%2 == 0 && arr[f] <= th) {
                hasFound = true;
                // cout << 'f' << endl;
            } else {
                // cout << (arr[f]) << ' ' << (!(arr[f]%2)) << ' ' << (arr[f] <= th) << endl;
                hasFound = false;
                f++; 
                b++;
            }
            
            if(f == n) break;
            
            if(hasFound) {
                bool parity = false;
                while(f < n && arr[f]%2 == parity && arr[f] <= th) {
                    f++;
                    parity = !parity;
                }
                ans = max(ans, f - b);
                b = f;
            } 
            
            if(f == n) {
                break;
            }
            
        }
        
        return ans;
    }
};