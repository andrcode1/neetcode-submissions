class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        auto left = std::ranges::max(nums);
        int right = accumulate(nums.begin(), nums.end(), 0);

        int minLargestSum = right;

        while (left <= right) {
            int middle = left + (right - left) / 2;

            if (canSplitArrayWithMaxSum(nums, k, middle)) {
                minLargestSum = middle;
                right = middle - 1;
            } else {
                left = middle + 1;
            }
        }

        return minLargestSum;
    }


private:
    bool canSplitArrayWithMaxSum(vector<int>& nums, int k, int maxSum) {
        int curSum = 0;
        k--;

        for (int num : nums) {
            if (curSum + num <= maxSum) {
                curSum += num;
                continue;
            }

            if (k == 0) { // no splits possible
                return false;
            }

            k--;
            curSum = num;
        }

        return true;
    }
};