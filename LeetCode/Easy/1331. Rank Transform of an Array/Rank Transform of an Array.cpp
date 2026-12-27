#include <vector>
#include <algorithm>
#include <cstdint>

using namespace std;

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        size_t n = arr.size();
        if (n == 0) return {};

        constexpr uint64_t OFFSET = 1ULL << 31;
        vector<uint64_t> packed(n);
        for (size_t i = 0; i < n; ++i) {
            uint64_t val = static_cast<uint64_t>(static_cast<int64_t>(arr[i]) + OFFSET);
            packed[i] = (val << 32) | static_cast<uint32_t>(i);
        }

        sort(packed.begin(), packed.end());

        vector<int> ret(n);
        int rank = 1;
        uint32_t prev_val = static_cast<uint32_t>(packed[0] >> 32);
        ret[static_cast<uint32_t>(packed[0])] = rank;

        for (size_t i = 1; i < n; ++i) {
            uint64_t cur = packed[i];
            uint32_t cur_val = static_cast<uint32_t>(cur >> 32);
            if (cur_val != prev_val) {
                ++rank;
                prev_val = cur_val;
            }
            ret[static_cast<uint32_t>(cur)] = rank;
        }
        return ret;
    }
};