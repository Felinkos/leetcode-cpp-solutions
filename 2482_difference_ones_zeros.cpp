#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> onesMinusZeros(std::vector<std::vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        std::vector<int> onesRow(rows, 0);
        std::vector<int> onesCol(cols, 0);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (grid[i][j] == 1) {
                    ++onesRow[i];
                    ++onesCol[j];
                }
            }
        }
        std::vector<std::vector<int>> diff(rows, std::vector<int>(cols, 0));
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                diff[i][j] = 2 * onesRow[i] + 2 * onesCol[j] - rows - cols;
            }
        }
        return diff;
    }
};