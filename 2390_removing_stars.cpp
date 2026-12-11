#include <string>

class Solution {
public:
    std::string removeStars(std::string s) {
        std::string ans = "";
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '*') {
                ans.pop_back();
            } else {
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};