class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res = 0;

        for (int i = 0; i < 32; i++) {
            uint32_t nextDigit = ((1 << i) & n) >> i;
            res = res | (nextDigit << (31 - i));
        }

        return res;
    }
};
