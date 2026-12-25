// Last updated: 12/25/2026, 2:50:27 PM
class Solution {
public:
    bool solve(vector<int>& piles,int mid,int h)
    {
        long long curr=0;
        int n=piles.size();
        for(int i=0;i<n;i++)
        {
            if(piles[i]%mid!=0)
            curr=curr+piles[i]/mid+1;
            else
            curr=curr+piles[i]/mid;   
        }
        
        return curr<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low=1,high=1e9;
        int ans;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(solve(piles,mid,h)==true)
            {
                ans=mid;
                high=mid-1;
            }
            else
            low=mid+1;
        }
        return ans;
        
    }
};