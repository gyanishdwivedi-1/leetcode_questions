class Solution {
public:
    bool psn(int x, int n, int sum) {
        if (n == 0) return sum == x;          // all digits used
        if (sum > x) return false;            // pruning

        for (int i = 10; i / 10 <= n; i *= 10) {
            // last part = n % i, remaining digits = n / i
            if (psn(x, n / i, sum + n % i)) return true;
        }
        return false;
    }

    int punishmentNumber(int n) {
        int sum1 = 0;
        for (int i = 1; i <= n; i++) {
            if (psn(i, i * i, 0)) sum1 += i * i;
        }
        return sum1;
    }
};