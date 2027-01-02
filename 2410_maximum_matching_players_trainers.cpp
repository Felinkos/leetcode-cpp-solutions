#include <vector>
#include <algorithm>

class Solution {
public:
    int matchPlayersAndTrainers(std::vector<int>& players, std::vector<int>& trainers) {
        std::sort(players.begin(), players.end());
        std::sort(trainers.begin(), trainers.end());
        int matches = 0;
        int i = 0, j = 0;
        while (i < players.size() && j < trainers.size()) {
            if (trainers[j] >= players[i]) {
                ++matches;
                ++i;
                ++j;
            } else {
                ++j;
            }
        }
        return matches;
    }
};