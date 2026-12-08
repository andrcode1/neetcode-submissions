class Solution {
public:
    vector<int> countBits(int n) {
        std::vector<int> res;
        for (int number = 0; number <=n; number++) {
            int counter = 0;
            for (int i = 0; i < 32; i++) {
                if ((1 << i) & number) {
                    counter++;
                }
            }
            res.push_back(counter);
        }

        return res;
    }
};
