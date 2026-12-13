class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        string map[3] = {"XXX", "XXX", "XXX"};

        for (int i = 0; i < moves.size(); i++) {
            int x = moves[i][0];
            int y = moves[i][1];

            char player = (i % 2 == 0) ? 'A' : 'B';

            map[x][y] = player;

            bool win = true;

            // vertical
            for (int j = 0; j < 3; j++) {
                if (map[j][y] != player) {
                    win = false;
                    break;
                }
            }

            if (win) {
                return player == 'A' ? "A" : "B";
            }

            win = true;
            for (int j = 0; j < 3; j++) {
                if (map[x][j] != player) {
                    win = false;
                    break;
                }
            }

            if (win) {
                return player == 'A' ? "A" : "B";

            }

            win = true;
            for (int j = 0; j < 3; j++) {
                if (map[j][j] != player) {
                    win = false;
                    break;
                }
            }

            if (win) {
                return player == 'A' ? "A" : "B";
            }

            win = true;

            for (int j = 0; j < 3; j++) {
                if (map[j][2 - j] != player) {
                    win = false;
                    break;
                }
            }

            if (win) {
                return player == 'A' ? "A" : "B";
            }

            if (i == 8) {
                return "Draw";
            }
        }

        return "Pending";
    }
};