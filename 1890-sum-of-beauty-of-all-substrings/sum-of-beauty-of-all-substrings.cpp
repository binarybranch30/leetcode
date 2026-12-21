class Solution {
public:
    int beauty(int ar[]) {
        int mx = 0, mn = INT_MAX;
        for (int k = 0; k < 26; k++) {
            if (ar[k] == 0) continue;      // letter not in window
            mx = max(mx, ar[k]);
            mn = min(mn, ar[k]);
        }
        return mx - mn;
    }

    int beautySum(string s) {
        int n = s.length();
        int sum = 0;

        for (int i = 3; i <= n; i++) {     
            int ar[26] = {0};
            for (int j = 0; j < i; j++)    
                ar[s[j] - 'a']++;
            sum += beauty(ar);

            for (int j = i; j < n; j++) {  
                ar[s[j] - 'a']++;          
                ar[s[j - i] - 'a']--;     
                sum += beauty(ar);
            }
        }
        return sum;
    }
};