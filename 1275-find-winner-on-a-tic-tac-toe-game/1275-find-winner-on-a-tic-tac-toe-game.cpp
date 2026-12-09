
class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {

        vector<vector<int>> board(3, vector<int>(3, 0));

        // Fill the board
        for (int i = 0; i < moves.size(); i++) {

            int row = moves[i][0];
            int col = moves[i][1];

            if (i % 2 == 0) {
                board[row][col] = 1;  // Player A
            } 
            else {
                board[row][col] = 2;  // Player B
            }
        }

        // Check winning patterns
        vector<vector<int>> patterns = {
            {0,1,2},
            {3,4,5},
            {6,7,8},
            {0,3,6},
            {1,4,7},
            {2,5,8},
            {0,4,8},
            {2,4,6}
        };

        for (auto pattern : patterns) {

            int a = board[pattern[0] / 3][pattern[0] % 3];
            int b = board[pattern[1] / 3][pattern[1] % 3];
            int c = board[pattern[2] / 3][pattern[2] % 3];

            if (a != 0 && a == b && b == c) {
                return (a == 1) ? "A" : "B";
            }
        }

        if (moves.size() == 9) {
            return "Draw";
        }

        return "Pending";
    }
};
