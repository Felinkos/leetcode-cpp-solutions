#include <string>
#include <algorithm>

class Solution {
public:
    int minPartitions(std::string n) {
        int max_digit = 0;
        for (int i = 0; i < n.size(); ++i) {
            int digit = n[i] - '0';
            max_digit = std::max(max_digit, digit);
        }
        return max_digit;
    }
};