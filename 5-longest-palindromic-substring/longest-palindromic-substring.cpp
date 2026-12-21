class Solution {
public:
    string expand(const string& s, int low, int high) {
        while (low >= 0 && high < (int)s.length() && s[low] == s[high]) {
            low--;
            high++;
        }
        return s.substr(low + 1, high - low - 1);
    }

    string longestPalindrome(string s) {
        string ans;
        for (int i = 0; i < (int)s.length(); i++) {
            string odd = expand(s, i - 1, i + 1);
            string even = expand(s, i, i + 1);

            if (odd.length() > ans.length()) ans = odd;
            if (even.length() > ans.length()) ans = even;
        }
        return ans;
    }
};