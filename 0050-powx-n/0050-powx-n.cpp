class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        long double base = x;
        long double ans = 1.0L;

        if (N < 0) {
            base = 1.0L / base;
            N = -N;
        }

        while (N > 0) {
            if (N % 2 == 1) {
                ans = ans * base;
            }

            base = base * base;
            N = N / 2;
        }

        return (double)ans;
    }
};