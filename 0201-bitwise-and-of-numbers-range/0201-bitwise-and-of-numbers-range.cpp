class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        // find common for both left and right
        // run while until left == right
        // bitwise and become 0 even if one 0 occurs
        int cnt = 0;
        while(left != right) {
            left >>= 1;
            right >>= 1;
            cnt++;
        }

        return left << cnt;
    }
};