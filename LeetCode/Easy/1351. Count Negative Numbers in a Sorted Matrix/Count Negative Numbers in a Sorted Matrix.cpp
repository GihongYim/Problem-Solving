class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int n, m;

        n = grid.size();
        if (n == 0) 
            return 0;

        m = grid[0].size();
        if (m == 0) 
            return 0;

        int cnt = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] < 0) {
                    cnt++;
                }
            }
        }        
        
        return cnt;
    }
};