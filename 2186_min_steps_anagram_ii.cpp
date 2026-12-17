#include <string>
#include <vector>
#include <cmath>

class Solution {
public:
    int minSteps(std::string s, std::string t) {
        std::vector<int> count(26, 0);
        int steps = 0;
        for (int i = 0; i < s.size(); ++i) ++count[s[i] - 'a'];
        for (int i = 0; i < t.size(); ++i) --count[t[i] - 'a'];
        for (int i = 0; i < 26; ++i) steps += std::abs(count[i]);
        return steps;
    }
};