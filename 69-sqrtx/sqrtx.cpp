class Solution {
public:
    int mySqrt(int x) {
        long long ans = 0, ansSq = 0, nextAdd = 1;

        while(ansSq < x) {
            if(ansSq + nextAdd > x)
                break;

            ansSq += nextAdd;
            ans++;
            nextAdd += 2;
        }

        return ans;
    }
};