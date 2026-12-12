#include <string>

class Solution {
public:
    int partitionString(std::string s) {
        int count = 1;
        std::string current = "";
        for (int i = 0; i < s.size(); ++i) {
            if (current.find(s[i]) != std::string::npos) {
                ++count;
                current = "";
            }
            current.push_back(s[i]);
        }
        return count;
    }
};