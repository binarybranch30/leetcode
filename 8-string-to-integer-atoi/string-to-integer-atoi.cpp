class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.size();
        int sign = 1, ans = 0;

        while(i < n && s[i] == ' ')
            i++;

        if(i < n && (s[i] == '+' || s[i] == '-')){
            if(s[i] == '-')
                sign = -1;
            i++;
        }

        while(i < n && isdigit(s[i])){
            int d = s[i] - '0';
            if(ans > (INT_MAX - d)/10)
                return sign == 1 ? INT_MAX : INT_MIN;
            ans = ans*10 + d;
            i++;
        }
        return ans*sign;
    }
};