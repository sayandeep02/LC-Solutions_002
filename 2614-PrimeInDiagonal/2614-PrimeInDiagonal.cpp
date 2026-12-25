// Last updated: 12/25/2026, 2:09:59 PM
class Solution {
public:
    bool isPrime(int n)
{
    // Corner case
    if (n <= 1)
        return false;
 
    // Check from 2 to n-1
    for (int i = 2; i < n; i++)
        if (n % i == 0)
            return false;
 
    return true;
}
    int diagonalPrime(vector<vector<int>>& nums) {
        vector<int> ans;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            ans.push_back(nums[i][i]);
            ans.push_back(nums[i][nums.size() - i - 1]);
        }
       
        sort(ans.begin(),ans.end());
        for(int i=ans.size()-1;i>=0;i--){
            if(isPrime(ans[i])) return ans[i];
        }
        return 0;
    }
};