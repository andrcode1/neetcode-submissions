class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        if (triangle.size() == 1) {
            return triangle[0][0];
        }

        vector<int> dp(triangle.size(), INT_MAX);
        dp[0] = triangle[0][0];

        for (int row = 1; row < triangle.size(); ++row) {
            for (int node = row; node >= 0; --node) {
                if (node == row) {
                    dp[node] = triangle[row][node] + dp[node - 1];
                    continue;
                }

                if (node == 0) {
                    dp[node] = triangle[row][node] + dp[node];
                    continue;
                }

                int minTop = min(dp[node], dp[node - 1]);
                dp[node] = triangle[row][node] + minTop;
            }
        }
        
        return *std::min_element(dp.begin(), dp.end());
    }
};