class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int, int>> p;

        for (int i = 0; i < mat.size(); i++) {
            int soldier = 0;

            for (int j = 0; j < mat[i].size(); j++) {
                soldier += mat[i][j];
            }
            p.push_back(make_pair(soldier, i));
        }

        sort(p.begin(), p.end());

        vector<int> ret(k);

        for (int i = 0; i < k; i++) {
            ret[i] = p[i].second;
        }

        return ret;
    }
};