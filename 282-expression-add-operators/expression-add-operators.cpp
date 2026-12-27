class Solution {
public:
    vector<string> ans;

    void check(const string& num, int target, long long output, int i, string temp, long long last) {
        if (i == (int)num.length()) {
            if (output == target) ans.push_back(temp);
            return;
        }
        for (int end = i; end < (int)num.length(); end++) {
            string piece = num.substr(i, end - i + 1);
            long long cur = stoll(piece);

            if (i == 0) {
                check(num, target, cur, end + 1, piece, cur);
            } else {
                check(num, target, output + cur, end + 1, temp + "+" + piece, cur);
                check(num, target, output - cur, end + 1, temp + "-" + piece, -cur);
                check(num, target, output - last + last * cur, end + 1, temp + "*" + piece, last * cur);
            }
            if (num[i] == '0') break;
        }
    }

    vector<string> addOperators(string num, int target) {
        check(num, target, 0, 0, "", 0);
        return ans;
    }
};