 class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int i = 0;
        int res = 1;
        int prevlen = 0;

        while (i < n) {
            int j = i;

            // Find current non-decreasing segment
            while (j + 1 < n && nums[j] <= nums[j + 1]) {
                j++;
            }

            int len = j - i + 1;

            // Extend current segment by one using replacement
            res = max(res, min(len + 1, n));

            // Try connecting previous and current segments
            if (i > 0) {
                bool changeleft = (i >= 2 && nums[i - 2] <= nums[i]);

                bool changecurr = (i + 1 < n && nums[i - 1] <= nums[i + 1]);

                if (changeleft || changecurr) {
                    res = max(res, prevlen + len);
                }
            }

            prevlen = len;
            i = j + 1;
        }

        return res;
    }
};