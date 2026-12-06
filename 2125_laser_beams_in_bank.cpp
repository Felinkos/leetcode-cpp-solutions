#include <vector>
#include <string>
#include <algorithm>

class Solution {
public:
    int numberOfBeams(std::vector<std::string>& bank) {
        int prev_devices = 0;
        int total_beams = 0;
        for (int i = 0; i < bank.size(); ++i) {
            int current_devices = std::count(bank[i].begin(), bank[i].end(), '1');
            if (current_devices > 0) {
                total_beams += prev_devices * current_devices;
                prev_devices = current_devices;
            }
        }
        return total_beams;
    }
};