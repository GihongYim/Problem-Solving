class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        if (arr.empty()) return {};

        vector<int> ordered = arr;
        sort(ordered.begin(), ordered.end());

        unordered_map<int, int> rank;
        rank.reserve(ordered.size());

        int order = 1;
        rank[ordered[0]] = order;
        for (size_t i = 1; i < ordered.size(); ++i) {
            if (ordered[i] != ordered[i - 1]) {
                ++order;
                rank[ordered[i]] = order;
            }
        }

        vector<int> ret(arr.size());
        for (size_t i = 0; i < arr.size(); ++i) {
            ret[i] = rank[arr[i]];
        }
        return ret;
    }
};