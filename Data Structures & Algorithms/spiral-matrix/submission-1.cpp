class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res;
        int rowSize = matrix.size(); // 3
        int colSize = matrix[0].size(); // 4
        int rowBoundary = static_cast<int>(std::ceil(static_cast<double>(rowSize) / 2)); // 2
        int colBoundary = static_cast<int>(std::ceil(static_cast<double>(colSize) / 2)); // 2

        int row = 0;
        int col = 0;
        int visited = 0;

        while (row < rowBoundary && col < colBoundary) {
            int tempRow = row;
            int tempCol = col;

            for (; tempCol < colSize - col; ++tempCol) {
                res.push_back(matrix[tempRow][tempCol]);
                ++visited;
            }
            --tempCol;

            for (++tempRow; tempRow < rowSize - row; ++tempRow) {
                res.push_back(matrix[tempRow][tempCol]);
                ++visited;
            }
            --tempRow;

            if (visited == rowSize * colSize) {
                break;
            }

            for (--tempCol; tempCol >= col; --tempCol) {
                res.push_back(matrix[tempRow][tempCol]);
                ++visited;
            }
            ++tempCol;

            for (--tempRow; tempRow > row; --tempRow) {
                res.push_back(matrix[tempRow][tempCol]);
                ++visited;
            }
            ++tempRow;

            ++row;
            ++col;
        }

        return res;
    }
};