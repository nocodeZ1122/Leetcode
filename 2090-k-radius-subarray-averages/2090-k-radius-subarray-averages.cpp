 class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {

        int n = nums.size();

        vector<int> ans(n, -1);

        int window = 2 * k + 1;

        if(window > n)
        {
            return ans;
        }

        long long sum = 0;

        int low = 0;
        int high = window - 1;

        // First Window
        for(int i = low; i <= high; i++)
        {
            sum += nums[i];
        }

        ans[low + k] = sum / window;

        // Sliding Window
        while(high < n - 1)
        {
            sum -= nums[low];

            low++;

            high++;

            sum += nums[high];

            ans[low + k] = sum / window;
        }

        return ans;
    }
};