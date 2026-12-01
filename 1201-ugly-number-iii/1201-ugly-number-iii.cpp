
class Solution {
public:

    long long gcd(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a, long long b) {
        const long long CAP = 2000000001LL;

        if (a >= CAP || b >= CAP)
            return CAP;

        __int128 result = (__int128)(a / gcd(a, b)) * b;

        if (result >= CAP)
            return CAP;

        return (long long)result;
    }

    long long countUgly(long long x,
                        long long a,
                        long long b,
                        long long c,
                        long long ab,
                        long long bc,
                        long long ac,
                        long long abc) {

        return x / a + x / b + x / c
             - x / ab - x / bc - x / ac
             + x / abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = lcm(ab, c);

        long long low = 1;
        long long high = 2000000000LL;

        while (low < high) {

            long long mid = low + (high - low) / 2;

            long long count = countUgly(
                mid, a, b, c,
                ab, bc, ac, abc
            );

            if (count >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return (int)low;
    }
};
