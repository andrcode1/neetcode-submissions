class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        if (triangle.size() == 1) {
            return triangle[0][0];
        }

        vector<vector<int>> dp(triangle.size(), vector<int>(triangle.size()));
        dp[0][0] = triangle[0][0];

        for (int row = 1; row < triangle.size(); ++row) {
            for (int node = 0; node < row + 1; ++node) {

                int minTop = INT_MAX;
                if (node == 0) {
                    minTop = dp[row - 1][node];
                } else if (node == row) {
                    minTop = dp[row - 1][node - 1];
                } else {
                    minTop = min(dp[row - 1][node], dp[row - 1][node - 1]);
                }
                
                dp[row][node] = triangle[row][node] + minTop;
            }
        }

        auto& lastRow = dp[triangle.size() - 1];
        return *std::min_element(lastRow.begin(), lastRow.end());
    }
};