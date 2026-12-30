 class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {

        int n = nums.size();

        int maxi = *max_element(nums.begin(), nums.end());

        int low = 0;

        int count = 0;

        long long ans = 0;

        for(int high = 0; high < n; high++)
        {
            if(nums[high] == maxi)
            {
                count++;
            }

            while(count >= k)
            {
                if(nums[low] == maxi)
                {
                    count--;
                }

                low++;
            }

            ans += low;
        }

        return ans;
    }
};