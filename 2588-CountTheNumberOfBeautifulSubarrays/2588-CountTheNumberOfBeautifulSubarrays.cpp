// Last updated: 12/25/2026, 2:11:34 PM
class Solution {
public:
int pmp(map<int,int> &mp,int count){
    for(auto it:mp) {
        // cout<<it.first<<" "<<it.second<<endl;
if(it.second%2==0) count++;
}
return count;
}
    long long beautifulSubarrays(vector<int>& nums) {
         map<long long,long long> mp;
         long count=0;
    mp[0]++;
        long long x=0;
        for(long long i=0;i<nums.size();i++){
x=(x^nums[i]);
if(mp[x]){
    count+=mp[x];
}
mp[x]++;

        }
        
// int j=pmp(mp,count);
return count;
    }
};