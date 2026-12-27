class Solution {
public:
    long double solve(long double x, long long n) {
        if (n == 0)
            return 1.0L;

        if (n % 2 == 0)
            return solve(x * x, n / 2);

        return x * solve(x * x, n / 2);
    }

    double myPow(double x, int n) {
        long long N = n;

        long double X = x;

        if (N < 0) {
            X = 1.0L / X;
            N = -N;
        }

        return (double)solve(X, N);
    }
};