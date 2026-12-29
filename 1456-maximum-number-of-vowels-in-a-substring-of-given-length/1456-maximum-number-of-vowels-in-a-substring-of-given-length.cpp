class Solution {
public:
    int maxVowels(string s, int k) {

        unordered_map<char, int> mp;

        string vowels = "aeiou";

        for(int i = 0; i < vowels.size(); i++) {
            mp[vowels[i]]++;
        }

        int maxvowelcount = 0;
        int vowelcount = 0;

        int high = 0;
        int low = 0;
        int n = s.size();

        while(high < n) {

            if(mp.find(s[high]) != mp.end()) {
                vowelcount++;
            }

            if(high - low + 1 < k) {
                high++;
            }

            else if(high - low + 1 == k) {

                maxvowelcount = max(vowelcount, maxvowelcount);

                if(mp.find(s[low]) != mp.end()) {
                    vowelcount--;
                }

                high++;
                low++;
            }
        }

        return maxvowelcount;
    }
};