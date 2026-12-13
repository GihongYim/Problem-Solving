class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        int row[3] = {};
        int col[3] = {};
        int diag = 0, anti = 0;

        for (int i = 0; i < moves.size(); i++) {
            int x = moves[i][0];
            int y = moves[i][1];

            int v = (i % 2 == 0) ? 1 : -1;

            row[x] += v;
            col[y] += v;

            if (x == y) diag += v;
            if (x + y == 2) anti += v;

            if (abs(row[x]) == 3 ||
                abs(col[y]) == 3 ||
                abs(diag) == 3 ||
                abs(anti) == 3) {
                return v == 1 ? "A" : "B";
            }
        }

        return moves.size() == 9 ? "Draw" : "Pending";
    }
};