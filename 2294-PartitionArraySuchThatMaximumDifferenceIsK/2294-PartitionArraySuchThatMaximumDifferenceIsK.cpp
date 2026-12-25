// Last updated: 12/25/2026, 2:18:04 PM
#include <vector>
#include <algorithm>

class Solution 
{
public:
    int partitionArray(std::vector<int>& nums, int k) 
    {
        // Step 1: Sort the array
        std::sort(nums.begin(), nums.end());

        // Step 2: Initialize group count
        int count = 1;

        // Step 3: Set starting min of first group
        int min = nums[0];

        // Step 4: Traverse from index 1
        for (int i = 1; i < nums.size(); ++i) 
        {
            // Step 5: If current number - min > k, start new group
            if (nums[i] - min > k) 
            {
                ++count;        
                min = nums[i]; 
            }
        }

        // Step 6: Return group count
        return count;
    }
};