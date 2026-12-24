#include <string>

class Solution {
public:
    int minFlips(std::string target) {
        int flips = 0;
        char current = '0';
        for (int i = 0; i < target.size(); ++i) {
            if (target[i] != current) ++flips;
            current = target[i];
        }
        return flips;
    }
};