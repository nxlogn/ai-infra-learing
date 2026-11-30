//
// Created by 55340 on 2026/11/30.
//
class Solution {
public:
    int hammingDistance(int x, int y) {
        // x和y异或，就是汉明距离
        int n = x ^ y;

        // n & (n - 1) 每搞一次，n的最低位1就被抵消一次，所以当n=0时操作的次数就是1的个数
        int count = 0;
        while (n != 0) {
            n &= n - 1;
            count++;
        }

        return count;
    }
};