#include <vector>
#include <string>

class Solution {
public:
    int garbageCollection(std::vector<std::string>& garbage, std::vector<int>& travel) {
        int total_time = 0;
        int last_M = 0, last_P = 0, last_G = 0;
        for (int i = 0; i < garbage.size(); ++i) {
            total_time += garbage[i].size();
            if (garbage[i].find('M') != std::string::npos) last_M = i;
            if (garbage[i].find('P') != std::string::npos) last_P = i;
            if (garbage[i].find('G') != std::string::npos) last_G = i;
        }
        for (int i = 0; i < travel.size(); ++i) {
            if (i < last_M) total_time += travel[i];
            if (i < last_P) total_time += travel[i];
            if (i < last_G) total_time += travel[i];
        }
        return total_time;
    }
};