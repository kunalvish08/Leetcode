class Solution {
public:
    int bulbSwitch(int n) {
        if (n < 2) return n;
        long long x = n;
        while (x * x > n)
            x = (x + n / x) / 2;
        return (int) x;
    }
};