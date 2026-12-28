//week07-4 1275. Find Winner on a Tic Tac Toe Game
class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        char board[3][3] = {}; // 初始化 3x3 棋盘为空

        for (int i = 0; i < moves.size(); i++) {
            int r = moves[i][0];
            int c = moves[i][1];
            char player = (i % 2 == 0) ? 'X' : 'O'; // 偶数步 A('X')，奇数步 B('O')
            board[r][c] = player;

            // 检查是否连成一线：横列、直行、两条对角线
            bool win = false;
            if (board[r][0] == player && board[r][1] == player && board[r][2] == player) win = true; // 横列
            if (board[0][c] == player && board[1][c] == player && board[2][c] == player) win = true; // 直行
            if (r == c && board[0][0] == player && board[1][1] == player && board[2][2] == player) win = true; // 主对角线
            if (r + c == 2 && board[0][2] == player && board[1][1] == player && board[2][0] == player) win = true; // 副对角线

            if (win) {
                return player == 'X' ? "A" : "B";
            }
        }

        // 若走完所有步骤没人赢：满 9 步为平手，否则尚未结束
        return moves.size() == 9 ? "Draw" : "Pending";
    }
};
