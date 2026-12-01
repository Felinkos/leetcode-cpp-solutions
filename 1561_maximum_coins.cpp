#include <vector>
#include <algorithm>

class Solution {
public:
    int maxCoins(std::vector<int>& piles) {
        std::sort(piles.begin(), piles.end());
        int my_coins = 0;
        int bob_limit = piles.size() / 3;
        for (int i = piles.size() - 2; i >= bob_limit; i -= 2) {
            my_coins += piles[i];
        }
        return my_coins;
    }
};
