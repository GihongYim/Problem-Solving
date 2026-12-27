class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        if (arr.empty()) return {};
        vector<int> ordered(arr);
        map<int, int> rank;
        sort(ordered.begin(), ordered.end());

        int order = 1;
        rank[ordered[0]] = 1;

        for (int i = 1; i < ordered.size(); i++) {
            if (ordered[i - 1] != ordered[i]) {
                order++;
            }
            rank[ordered[i]] = order;
        }

        vector<int> ret(arr.size());

        for (int i = 0; i < ordered.size(); i++) {
            ret[i] = rank[arr[i]];
        }

        return ret;

    }
};