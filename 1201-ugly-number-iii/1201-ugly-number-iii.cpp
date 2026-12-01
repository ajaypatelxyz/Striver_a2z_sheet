class Solution {
public:
    __int128 gcd128(__int128 a, __int128 b) {
        while (b != 0) {
            __int128 temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    __int128 lcm128(__int128 a, __int128 b) {
        return (a / gcd128(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        __int128 ab = lcm128(a, b);
        __int128 ac = lcm128(a, c);
        __int128 bc = lcm128(b, c);

        __int128 abc = lcm128(ab, c);

        long long low = 1;
        long long high = 1LL * min({a, b, c}) * n;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            __int128 count = mid / a + mid / b + mid / c;

            count -= mid / ab;
            count -= mid / ac;
            count -= mid / bc;

            count += mid / abc;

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