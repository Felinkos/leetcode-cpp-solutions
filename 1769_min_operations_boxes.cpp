#include <vector>
#include <string>
#include <cmath>

class Solution {
public:
    std::vector<int> minOperations(std::string boxes) {
        std::vector<int> ans(boxes.size(), 0);
        for (int i = 0; i < boxes.size(); ++i) {
            for (int j = 0; j < boxes.size(); ++j) {
                if (boxes[j] == '1') ans[i] += std::abs(i - j);
            }
        }
        return ans;
    }
};