class Solution {
public:
    const long long MOD = 1000000007;

    long long power(long long x, long long n) {
        if (n == 0) return 1;

        long long half = power(x, n / 2);
        long long result = (half * half) % MOD;

        if (n % 2 == 1) {
            result = (result * x) % MOD;
        }
        return result;
    }

    int countGoodNumbers(long long n) {
        long long fives = power(5, (n + 1) / 2);
        long long fours = power(4, n / 2);
        return (fives * fours) % MOD;
    }
};