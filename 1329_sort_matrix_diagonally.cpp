#include <vector>
#include <unordered_map>
#include <algorithm>

class Solution {
public:
    std::vector<std::vector<int>> diagonalSort(std::vector<std::vector<int>>& mat) {
        std::unordered_map<int, std::vector<int>> diags;
        for (int i = 0; i < mat.size(); ++i) {
            for (int j = 0; j < mat[i].size(); ++j) diags[i - j].push_back(mat[i][j]);
        }
        for (auto& p : diags) std::sort(p.second.rbegin(), p.second.rend());
        for (int i = 0; i < mat.size(); ++i) {
            for (int j = 0; j < mat[i].size(); ++j) {
                mat[i][j] = diags[i - j].back();
                diags[i - j].pop_back();
            }
        }
        return mat;
    }
};