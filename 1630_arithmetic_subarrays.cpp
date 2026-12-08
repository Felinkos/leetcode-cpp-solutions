#include <vector>
#include <algorithm>

class Solution {
public:
    std::vector<bool> checkArithmeticSubarrays(std::vector<int>& nums, std::vector<int>& l, std::vector<int>& r) {
        std::vector<bool> ans;
        for (int i = 0; i < l.size(); ++i) {
            std::vector<int> sub(nums.begin() + l[i], nums.begin() + r[i] + 1);
            std::sort(sub.begin(), sub.end());
            int diff = sub[1] - sub[0];
            bool is_ok = true;
            for (int j = 1; j < sub.size() - 1; ++j) {
                if (sub[j + 1] - sub[j] != diff) {
                    is_ok = false;
                    break;
                }
            }
            ans.push_back(is_ok);
        }
        return ans;
    }
};