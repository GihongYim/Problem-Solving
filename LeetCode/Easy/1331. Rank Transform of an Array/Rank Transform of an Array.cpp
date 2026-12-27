class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        size_t n = arr.size();
        if (n == 0) return {};

        vector<int> ordered = arr;
        sort(ordered.begin(), ordered.end());

        unordered_map<int, int> rank;
        rank.reserve(n);

        int order = 1;
        rank[ordered[0]] = order;
        for (size_t i = 1; i < n; ++i) {
            if (ordered[i] != ordered[i - 1]) {
                ++order;
                rank[ordered[i]] = order;
            }
        }

        vector<int> ret(n);
        for (size_t i = 0; i < n; ++i) {
            ret[i] = rank[arr[i]];
        }
        return ret;
    }
};