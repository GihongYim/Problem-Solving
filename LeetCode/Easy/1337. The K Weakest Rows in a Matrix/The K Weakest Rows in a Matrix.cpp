class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int, int>> p;

        for (int i = 0; i < mat.size(); i++) {
            int soldier = accumulate(mat[i].begin(), mat[i].end(), 0);
            p.emplace_back(soldier, i);
        }

        sort(p.begin(), p.end());

        vector<int> ret;
        for (int i = 0; i < k; i++) {
            ret.push_back(p[i].second);
        }

        return ret;
    }
};