class Solution {
public:
    int secondHighest(string s) {
        int ar[10] = {0};
        for(char c : s){
            if(c >= 48 && c <= 57){
                ar[c-48]++;
            }
        }
        int c = 0;
        for(int i = 9; i >=0; i--){
            if(ar[i] > 0 && c == 1)
                return i;
            if(ar[i] > 0)
                c++;
        }
        return -1;
    }
};