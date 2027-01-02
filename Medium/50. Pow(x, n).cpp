class Solution {
public:
    double myPow(double x, int n) {
        if (n == 0) return 1.0;

        if (n < 0) {
            double half = myPow(x, -(n / 2));
            if (n % 2 == 0) {
                return 1.0 / (half * half);
            } else {
                return 1.0 / (half * half * x);
            }
        }

        double half = myPow(x, n / 2);
        if (n % 2 == 0) {
            return half * half;
        } else {
            return half * half * x;
        }
    }
};
