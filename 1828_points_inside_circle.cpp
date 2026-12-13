#include <vector>

class Solution {
public:
    std::vector<int> countPoints(std::vector<std::vector<int>>& points, std::vector<std::vector<int>>& queries) {
        std::vector<int> ans;
        for (int i = 0; i < queries.size(); ++i) {
            int count = 0;
            for (int j = 0; j < points.size(); ++j) {
                int dx = points[j][0] - queries[i][0];
                int dy = points[j][1] - queries[i][1];
                if (dx * dx + dy * dy <= queries[i][2] * queries[i][2]) ++count;
            }
            ans.push_back(count);
        }
        return ans;
    }
};