// Last updated: 12/25/2026, 2:10:15 PM
class Solution {
public:
    int maxNumOfMarkedIndices(vector<int>& nums) {
         sort(nums.begin(),nums.end());
        int n=nums.size();
        int k=(n%2?(n/2)+1:(n/2));
        // for(int i=0;i<n;i++){
        //     if(nums[0]*2<=nums[i]) {k=i;break;}
        // }
        int count=0;
        int j=0;
        for(int i=k;i<n;i++){
            if(2*nums[j]<=nums[i]) {count+=2;
            j++;
            // cout<<nums[i]<<" "<<nums[k+i]<<endl;
            }

        }
        return count;
    }
};