class Solution {
public:
    int beauty(int ar[]) {
        int mx = 0, mn = INT_MAX;
        for (int k = 0; k < 26; k++) {
            if (ar[k] == 0) continue;
            mx = max(mx, ar[k]);
            mn = min(mn, ar[k]);
        }
        return mx - mn;
    }

    int beautySum(string s) {
        int n = s.length(), sum = 0;
        for (int i = 0; i < n; i++) {
            int ar[26] = {0};
            for (int j = i; j < n; j++) {
                ar[s[j] - 'a']++;
                sum += beauty(ar);
            }
        }
        return sum;
    }
};