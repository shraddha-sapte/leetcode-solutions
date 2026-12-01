
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = 1LL * a / gcd(a, b) * b;
        long long bc = 1LL * b / gcd(b, c) * c;
        long long ac = 1LL * a / gcd(a, c) * c;

        long long abc = ab / gcd(ab, c) * c;

        long long left = 1, right = 2000000000LL;

        while (left < right) {
            long long mid = left + (right - left) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ac
                            + mid / abc;

            if (count >= n) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return (int)left;
    }
};
