#include <string>
#include <algorithm>

class Solution {
public:
    std::string sortVowels(std::string s) {
        std::string all_vowels = "AEIOUaeiou";
        std::string vowels = "";
        for (int i = 0; i < s.size(); ++i) {
            if (all_vowels.find(s[i]) != std::string::npos) vowels.push_back(s[i]);
        }
        std::sort(vowels.begin(), vowels.end());
        
        int v_idx = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (all_vowels.find(s[i]) != std::string::npos) {
                s[i] = vowels[v_idx];
                ++v_idx;
            }
        }
        return s;
    }
};