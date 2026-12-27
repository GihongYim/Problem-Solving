class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        size_t n = arr.size();
        if (n == 0) return {};

        vector<int> ordered = arr;
        sort(ordered.begin(), ordered.end());
        ordered.erase(unique(ordered.begin(), ordered.end()), ordered.end());

        vector<int> ret(n);
        for (size_t i = 0; i < n; ++i) {
            auto it = lower_bound(ordered.begin(), ordered.end(), arr[i]);
            ret[i] = static_cast<int>(it - ordered.begin()) + 1;
        }
        return ret;
    }
};