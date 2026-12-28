#include <vector>

class Solution {
public:
    int triangularSum(std::vector<int>& nums) {
        while (nums.size() > 1) {
            std::vector<int> next_nums(nums.size() - 1);
            for (int i = 0; i < nums.size() - 1; ++i) {
                next_nums[i] = (nums[i] + nums[i + 1]) % 10;
            }
            nums = next_nums;
        }
        return nums[0];
    }
};