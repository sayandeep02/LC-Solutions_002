// Last updated: 12/25/2026, 2:49:16 PM
class Solution {
    int process(vector<int> &board, vector<int> &moves, int &startIdx) {
        int lastchange_ = INT_MAX;
        for (int i = startIdx; i < board.size(); i++) {
            if (moves[i] == INT_MAX)
                continue;
            for (int j = 1; j <= 6; j++) {
                int next = i + j;
                if(next >= 0 && next < moves.size()) {
                    if (board[next] != -1) {
                        if (board[next] < 1 || board[next] > moves.size())
                            continue;
                        if (moves[board[next] - 1] > moves[i] + 1) {
                            moves[board[next] - 1] = moves[i] + 1;
                            lastchange_ = min(board[next] - 1, lastchange_);
                        }
                    }
                    else
                        moves[next] = min(moves[next], moves[i] + 1);
                }
            }
        }
        return lastchange_;
    }
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int row_siz = board.size();
        int siz = row_siz * row_siz;
        vector<int> board2;
        for (int i = 0; i<siz; i++) {
            int row_ = i / row_siz, col_ = i % row_siz;
            if (row_ % 2)
                col_ = row_siz - col_ - 1;
            row_ = row_siz - row_ - 1;
            board2.push_back(board[row_][col_]);
        }
        //for (int i= 0; i<board2.size(); i++) cout<<board2[i]<<","; cout<<endl<<endl;
        vector<int> moves(siz, INT_MAX);
        moves[0] = 0;
        int lastchange = 0;
        while(lastchange != INT_MAX) {
            lastchange = process(board2, moves, lastchange);
        }
        //for (auto& cell : moves) cout<<cell<<","; cout<<endl<<endl;
        return moves[siz - 1] == INT_MAX ? -1 : moves[siz - 1];
    }
};
