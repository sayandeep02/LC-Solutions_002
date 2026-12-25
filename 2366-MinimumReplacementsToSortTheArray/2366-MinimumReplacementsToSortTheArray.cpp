// Last updated: 12/25/2026, 2:16:30 PM
class Solution 
{
public:
    long long minimumReplacement(vector<int>& nums) 
    {
        int n = nums.size();
        long long ans = 0;
        vector<int> v(n, 0);
        priority_queue <int, vector<int>, greater<int> > pq;
        for(int i=n-1; i>=0; i--)
        {
            pq.push(nums[i]);
            v[i]=pq.top();
            if(v[i]<nums[i])
            {
                if(nums[i]%v[i]==0)
                {
                    ans+=(nums[i]/v[i]) - 1;
                    pq.push(nums[i]/(nums[i]/v[i]));
                }
                else
                {
                    ans+=(nums[i]/v[i]);  
                    pq.push(nums[i]/((nums[i]/v[i])+1));
                }   
            }

        }
        return ans;
    }
};