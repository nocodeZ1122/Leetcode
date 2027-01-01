class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> last(26, 0);

        // Store last occurrence of every character
        for (int i = 0; i < s.length(); i++) {
            last[s[i] - 'a'] = i;
        }

        vector<int> ans;
        int maxLast = 0;
        int start = 0;

        for (int i = 0; i < s.length(); i++) {
            maxLast = max(maxLast, last[s[i] - 'a']);

            if (i == maxLast) {
                ans.push_back(i - start + 1);
                start = i + 1;
            }
        }

        return ans;
    }
};