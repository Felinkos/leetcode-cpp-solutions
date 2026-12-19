#include <vector>

class Solution {
public:
    std::vector<int> processQueries(std::vector<int>& queries, int m) {
        std::vector<int> P;
        for (int i = 1; i <= m; ++i) P.push_back(i);
        std::vector<int> ans(queries.size());
        for (int i = 0; i < queries.size(); ++i) {
            for (int j = 0; j < P.size(); ++j) {
                if (P[j] == queries[i]) {
                    ans[i] = j;
                    P.erase(P.begin() + j);
                    P.insert(P.begin(), queries[i]);
                    break;
                }
            }
        }
        return ans;
    }
};