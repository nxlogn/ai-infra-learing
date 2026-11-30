//
// Created by 55340 on 2026/11/30.
//
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        // 一个数右移一位只影响最低位的1
        vector bits(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            bits[i] = bits[i >> 1] + (i & 1);
        }

        return bits;
    }
};