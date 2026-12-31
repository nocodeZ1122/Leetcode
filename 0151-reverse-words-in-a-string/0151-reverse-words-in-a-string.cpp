class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();

        reverse(s.begin(), s.end());

        int i = 0;
        int r = 0;
        int l = 0;

        while (i < n) {

            // Skip extra spaces
            while (i < n && s[i] == ' ') {
                i++;
            }

            if (i >= n) break;

            l = r;

            // Copy the word
            while (i < n && s[i] != ' ') {
                s[r] = s[i];
                i++;
                r++;
            }

            // Reverse the current word
            reverse(s.begin() + l, s.begin() + r);

            // Add one space
            s[r] = ' ';
            r++;
        }

        return s.substr(0, r > 0 ? r - 1 : 0);
    }
};