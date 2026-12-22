#include <vector>
#include <unordered_set>

class Solution {
public:
    int reverseNum(int x) {
        int rev = 0;
        while (x > 0) {
            rev = rev * 10 + (x % 10);
            x /= 10;
        }
        return rev;
    }
    int countDistinctIntegers(std::vector<int>& nums) {
        std::vector<int> all_nums = nums;
        for (int i = 0; i < nums.size(); ++i) all_nums.push_back(reverseNum(nums[i]));
        std::unordered_set<int> unique_nums;
        for (int i = 0; i < all_nums.size(); ++i) unique_nums.insert(all_nums[i]);
        return unique_nums.size();
    }
};