#include <vector>
#include <unordered_map>
#include <unordered_set>

class Solution {
public:
    std::vector<int> findingUsersActiveMinutes(std::vector<std::vector<int>>& logs, int k) {
        std::unordered_map<int, std::unordered_set<int>> user_minutes;
        for (int i = 0; i < logs.size(); ++i) user_minutes[logs[i][0]].insert(logs[i][1]);
        
        std::vector<int> ans(k, 0);
        for (auto& p : user_minutes) {
            int active_mins = p.second.size();
            if (active_mins <= k) ++ans[active_mins - 1];
        }
        return ans;
    }
};