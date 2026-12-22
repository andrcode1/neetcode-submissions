class Solution {
public:
    int minBitFlips(int start, int goal) {
        int diff = start ^ goal;
        int counter = 0;
        for (int i = 0; i < 31; ++i) {
            if (((1 << i) & diff) != 0) {
                ++counter;
            } 
        }

        return counter;
    }
};
