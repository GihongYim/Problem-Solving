class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int cnt = 0;
        int n = grid[0].size();

        for (auto& row : grid) {
            int left = 0;
            int right = n;

            while (left < right) {
                int mid = left + (right - left) / 2;

                if (row[mid] < 0)
                    right = mid;
                else
                    left = mid + 1;
            }

            cnt += n - left;
        }

        return cnt;
    }
};