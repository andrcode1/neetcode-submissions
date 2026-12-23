class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxConsecutive = 0;
        int left = 0;
        std::array<int, 2> count{};

        for (int right = 0; right < nums.size(); ++right) {
            int rightDigit = nums.at(right);
            count[rightDigit]++;

            if (count[0] <= k) {
                maxConsecutive = std::max(maxConsecutive, right - left + 1);
            } else {
                int leftDigit = nums.at(left);
                count[leftDigit]--;
                left++;
            }
        }

        return maxConsecutive;
    }
};