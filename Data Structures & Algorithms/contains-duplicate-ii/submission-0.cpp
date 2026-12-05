class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if (k == 0) {
            return false;
        }

        std::unordered_set<int> window;
        int left = 0;

        window.insert(nums[left]);
        for (int right = 1; right < nums.size(); ++right) {
            if (abs(right - left) > k) {
                window.erase(nums[left]);
                left++;
            }

            if (!window.insert(nums[right]).second) {
                return true;
            }
        }

        return false;
    }
};