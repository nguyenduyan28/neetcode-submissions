class Solution {
public:
    int hammingWeight(uint32_t n) {
        int res {0};
        // the n - 1 make the nearest bit is 1 turn to 0; O(k) with k is number of bit 1
        while (n) {
            n = (n & (n - 1));
            ++res;
        }
        return res;
    }
};
