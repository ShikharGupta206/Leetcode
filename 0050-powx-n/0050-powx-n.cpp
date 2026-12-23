class Solution {
public:
    long double solve(long double x, long long m) {
        if(m < 0) {
            x = 1.0L/x;
            m = -m;
        }

        if(m == 0) return 1.0L;

        long double ans = solve(x, m/2);

        if(m%2 == 0) return ans*ans;

        return x*ans*ans;
    }

    double myPow(double x, int n) {
        return solve(x, n);
    }
};