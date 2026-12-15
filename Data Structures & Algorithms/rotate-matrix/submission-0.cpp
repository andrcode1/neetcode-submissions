class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int size = matrix.size();

        for (int row = 0; row < size - 1; ++row) {
            for (int col = row; col < size - row - 1; ++col) {
                int currElement = matrix[row][col];
                int nextCol = col;
                int nextRow = row;

                for (int counter = 0; counter < 4; ++counter) {
                    int tempCol = size - nextRow - 1;
                    nextRow = nextCol;
                    nextCol = tempCol;

                    int nextElement = matrix[nextRow][nextCol];

                    matrix[nextRow][nextCol] = currElement;

                    currElement = nextElement;
                }
            }
        }
    }
};
