#include <vector>
#include <string>

class Solution {
public:
    std::vector<int> executeInstructions(int n, std::vector<int>& startPos, std::string s) {
        std::vector<int> ans;
        for (int i = 0; i < s.size(); ++i) {
            int row = startPos[0];
            int col = startPos[1];
            int steps = 0;
            for (int j = i; j < s.size(); ++j) {
                if (s[j] == 'U') --row;
                else if (s[j] == 'D') ++row;
                else if (s[j] == 'L') --col;
                else if (s[j] == 'R') ++col;
                if (row < 0 || row >= n || col < 0 || col >= n) break;
                ++steps;
            }
            ans.push_back(steps);
        }
        return ans;
    }
};