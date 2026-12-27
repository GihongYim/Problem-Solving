class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        size_t n = arr.size();
        if (n == 0) return {};

        vector<size_t> idx(n);
        iota(idx.begin(), idx.end(), 0); // 0, 1, ..., n-1

        sort(idx.begin(), idx.end(), [&](size_t a, size_t b) {
            return arr[a] < arr[b];
        });

        vector<int> ret(n);
        int order = 1;
        ret[idx[0]] = order;

        for (size_t i = 1; i < n; ++i) {
            if (arr[idx[i]] != arr[idx[i - 1]]) {
                ++order;
            }
            ret[idx[i]] = order;
        }

        return ret;
    }
};