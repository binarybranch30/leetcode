class Solution {
public:
    int myAtoi(string s) {
        long long ans = 0;
        bool isNeg = false;
        bool started = false;
        for(char c : s){
            if(!isdigit(c)){
                if(c == ' ' && !started)
                    continue;
                if((c == '-' || c == '+') && !started){
                    isNeg = (c == '-');
                    started = true;
                    continue;
                }
                break;
            }
            ans = ans*10 + c-48;
            started = true;
            if(isNeg && -ans <= INT_MIN)
                return INT_MIN;
            if(!isNeg && ans >= INT_MAX)
                return INT_MAX;
        }
        if(isNeg)
            return ans*-1;
        return ans;
    }
};