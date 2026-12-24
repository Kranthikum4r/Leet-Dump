class Solution {
public:
    int bulbSwitch(int n) {
        // odd number of times toggled -> ON
        // no. of toggles = no. of divisors
        // only perfect squares have odd number of divisors (others come in pairs->even)
        // divisors come in pairs -> for 9: (1, 9) (3, 3)
        // so, only the perfect square numbers are on

        return sqrt(n);
    }
};