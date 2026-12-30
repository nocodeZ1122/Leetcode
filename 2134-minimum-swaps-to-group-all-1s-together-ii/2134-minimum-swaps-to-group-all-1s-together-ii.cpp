class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int original_n = nums.size();
        int k = 0;

        // Count total ones
        for (int i = 0; i < original_n; i++) {
            if (nums[i] == 1) k++;
        }

        if (k == 0 || k == original_n) return 0;

        // Duplicate the array
        for (int i = 0; i < original_n; i++) {
            nums.push_back(nums[i]);
        }

        // Fixed-size sliding window
        int low = 0, high = 0;
        int zerocount = 0;
        int swaps = INT_MAX;

        while (high < original_n + k - 1) {
            if (nums[high] == 0) {
                zerocount++;
            }

            if (high - low + 1 == k) {
                swaps = min(swaps, zerocount);

                if (nums[low] == 0) {
                    zerocount--;
                }

                low++;
            }

            high++;
        }

        return swaps;
    }
};