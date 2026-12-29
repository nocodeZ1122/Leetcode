class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int n = nums.size();

        int low = 0;
        int sum = 0;
        int res = INT_MAX;

        for(int high = 0; high < n; high++)
        {
            sum += nums[high];

            while(sum >= target)
            {
                int len = high - low + 1;

                res = min(res, len);

                sum -= nums[low];
                low++;
            }
        }

        return (res == INT_MAX) ? 0 : res;
    }
};