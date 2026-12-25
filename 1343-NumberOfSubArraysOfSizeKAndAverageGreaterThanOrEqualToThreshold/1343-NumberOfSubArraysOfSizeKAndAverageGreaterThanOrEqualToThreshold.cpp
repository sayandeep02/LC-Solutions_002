// Last updated: 12/25/2026, 2:39:21 PM
class Solution {
public:
   int numOfSubarrays(vector<int>& arr, int k, int threshold) {
    int pre = 0, cur = 0, count = 0, sum = 0 ;

    for(cur = 0 ; cur < arr.size() ; cur++)
    {
        sum += arr[cur] ;

        if(cur-pre+1 == k)
        {
            count += (sum/k >= threshold ); 
            sum -= arr[pre++];
        }
    }
    return count ;
}
};