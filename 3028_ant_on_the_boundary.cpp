#include <vector>

class Solution {
public:
    int returnToBoundaryCount(std::vector<int>& nums) {
        int position = 0;
        int boundary_hits = 0;
        for (int i = 0; i < nums.size(); ++i) {
            position += nums[i];
            if (position == 0) {
                ++boundary_hits;
            }
        }
        return boundary_hits;
    }
};
