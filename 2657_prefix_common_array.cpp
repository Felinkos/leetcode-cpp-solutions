#include <vector>

class Solution {
public:
    std::vector<int> findThePrefixCommonArray(std::vector<int>& A, std::vector<int>& B) {
        std::vector<int> C(A.size(), 0);
        std::vector<int> freq(A.size() + 1, 0);
        int common = 0;
        for (int i = 0; i < A.size(); ++i) {
            ++freq[A[i]];
            if (freq[A[i]] == 2) ++common;
            ++freq[B[i]];
            if (freq[B[i]] == 2) ++common;
            C[i] = common;
        }
        return C;
    }
};