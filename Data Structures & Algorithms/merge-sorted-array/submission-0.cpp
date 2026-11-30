class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        std::vector<int> newNums;
        int i = 0;
        int j = 0;

        while (i < m && j < n) {
            if (nums1[i] <= nums2[j]) {
                newNums.push_back(nums1[i]);
                i++;
            } else {
                newNums.push_back(nums2[j]);
                j++;
            }
        }

        while (i < m) {
            newNums.push_back(nums1[i]);
            i++;
        }

        while (j < n) {
            newNums.push_back(nums2[j]);
            j++;
        }

        nums1 = newNums;
    }
};