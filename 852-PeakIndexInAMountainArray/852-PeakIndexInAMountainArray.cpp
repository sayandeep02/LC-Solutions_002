// Last updated: 12/25/2026, 2:51:21 PM

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        // essentially, return the earliest index such that arr[i] > arr[i+1]

        // we do [left, right] inclusive
        int left = 0;
        int right = arr.size() - 1;

        while (left < right) { // stop search when left&right are same
            int mid = left + (right - left) / 2;
            // since it's [left, right] inclusive,
            // mid will bias left in the 'just-before-terminal' 
            // event that [left, left+1]

            if (arr[mid] > arr[mid+1]) {
                // go left
                // right=mid because in the event that [left, left+1]
                // mid will already bias left, so just take mid.
                right = mid;
            } else {
                // go right
                // left=mid+1 because in the event that [left, left+1]
                // mid will bias left, so need to add 1 to go right
                // and no longer consider previous left
                left = mid + 1;
            }
        }

        // at this point left should == right
        return left;
    }
};