#include <vector>
#include <algorithm>

class Solution {
public:
    long long largestPerimeter(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        long long total_sum = 0;
        for (int i = 0; i < nums.size(); ++i) total_sum += nums[i];
        for (int i = nums.size() - 1; i >= 2; --i) {
            total_sum -= nums[i];
            if (total_sum > nums[i]) return total_sum + nums[i];
        }
        return -1;
    }
};