class Solution {
public:
    vector<vector<string>> ans;

    bool isPalin(const string& s, int l, int r) {
        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }

    void solve(const string& s, int start, vector<string>& v) {
        if (start == (int)s.length()) {
            ans.push_back(v);
            return;
        }
        for (int end = start; end < (int)s.length(); end++) {
            if (isPalin(s, start, end)) {
                v.push_back(s.substr(start, end - start + 1));
                solve(s, end + 1, v);
                v.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> v;
        solve(s, 0, v);
        return move(ans);
    }
};