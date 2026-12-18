#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> groupThePeople(std::vector<int>& groupSizes) {
        int n = groupSizes.size();
        std::vector<std::vector<int>> buckets(n + 1);
        std::vector<std::vector<int>> ans;

        for (int i = 0; i < n; ++i) {
            int size = groupSizes[i];
            buckets[size].push_back(i);
            if (buckets[size].size() == size) {
                ans.push_back(buckets[size]);
                buckets[size].clear();
            }
        }

        return ans;
    }
};