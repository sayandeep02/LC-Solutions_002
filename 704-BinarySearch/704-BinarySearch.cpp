// Last updated: 12/25/2026, 2:53:24 PM
class Solution {
public:
int binarySearch(vector<int> &arr, int l, int r, int x)
{
    if (r >= l) {
        int mid = l + (r - l) / 2;

        if (arr[mid] == x)
            return mid;
        if (arr[mid] > x)
            return binarySearch(arr, l, mid - 1, x);
        return binarySearch(arr, mid + 1, r, x);
    }
    return -1;
}
    int search(vector<int>& nums, int target) {
        int l=0;
        int h=nums.size()-1;
        int y=binarySearch(nums,l,h,target);
        return y;
    }
};