class Solution {
public:
    int getSum(int a, int b) {
        int carryBit = 0;
        int res = 0;
        for (int i = 0; i < 32; i++) {
            int aBit = (a >> i) & 1;
            int bBit = (b >> i) & 1;

            int resBit = aBit ^ bBit ^ carryBit;
            res |= resBit << i;
            carryBit = aBit & bBit | carryBit & (aBit | bBit);
        }

        return res;
    }
};
