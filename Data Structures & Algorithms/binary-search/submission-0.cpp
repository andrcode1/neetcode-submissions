class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return mid;
            }

            if (nums[mid] > target) {
                right = mid - 1;
            }
            if (nums[mid] < target) {
                left = mid + 1;
            }
        }

        if (nums[left] == target) {
            return left;
        }
        return -1;
    }
};

// [-1,0,2,4,6,8]
//       L R    
//     

// [-1,0,2]
//   L M R
//   L R      
//   M            