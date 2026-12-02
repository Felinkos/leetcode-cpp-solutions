#include <vector>

class Solution {
public:
    std::vector<int> rearrangeArray(std::vector<int>& nums) {
        std::vector<int> ans(nums.size(), 0);
        int pos_index = 0;
        int neg_index = 1;
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] > 0) {
                ans[pos_index] = nums[i];
                pos_index += 2;
            } else {
                ans[neg_index] = nums[i];
                neg_index += 2;
            }
        }
        return ans;
    }
};