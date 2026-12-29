 class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {

        unordered_map<char,int> mp;

        int low = 0;
        int ans = 0;
        int maxFreq = 0;

        for(int high = 0; high < answerKey.size(); high++)
        {
            mp[answerKey[high]]++;

            maxFreq = max(maxFreq, mp[answerKey[high]]);

            while((high - low + 1) - maxFreq > k)
            {
                mp[answerKey[low]]--;

                low++;
            }

            ans = max(ans, high - low + 1);
        }

        return ans;
    }
};