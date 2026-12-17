class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        std::array<int, 200> zerosBitMask{};
        for (auto& row : matrix) {
            for (int i = 0; i < matrix[0].size(); ++i) {
                if (row[i] == 0) {
                    zerosBitMask[i] = 1;
                }
            }
        }

        for (auto& row : matrix) {
            for (int i = 0; i < matrix[0].size(); ++i) {
                if (row[i] == 0) {
                    std::fill(row.begin(), row.end(), 0);
                    break;
                }
            }

            for (int i = 0; i < matrix[0].size(); ++i) {
                if (zerosBitMask[i]) {
                    row[i] = 0;
                }
            }
        }
    }
};
