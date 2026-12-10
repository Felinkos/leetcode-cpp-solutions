#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> findMatrix(std::vector<int>& nums) {
        std::vector<int> freq(nums.size() + 1, 0);
        std::vector<std::vector<int>> ans;
        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i];
            int row_index = freq[num];
            if (row_index == ans.size()) {
                ans.push_back({});
            }
            ans[row_index].push_back(num);
            ++freq[num];
        }
        return ans;
    }
};