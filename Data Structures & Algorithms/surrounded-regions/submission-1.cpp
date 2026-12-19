class Solution {
   public:
    void solve(vector<vector<char>>& board) {
        queue<pair<int, int>> q;
        for (int r = 0; r < board.size(); r++) {
            for (int c = 0; c < board[0].size(); c++) {
                if ((r == 0 || r == board.size() - 1 || c == 0 || c == board[0].size() - 1) &&
                    board[r][c] == 'O') {
                    board[r][c] = 'T';
                    q.push({r, c});
                }
            }
        }
        vector<pair<int, int>> dirs = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for (int i = 0; i < 4; i++) {
                int r = row + dirs[i].first;
                int c = col + dirs[i].second;
                if (r < 0 || r >= board.size() || c < 0 || c >= board[0].size() ||
                    board[r][c] != 'O')
                    continue;
                board[r][c] = 'T';
                q.push({r, c});
            }
        }
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == 'T')
                    board[i][j] = 'O';
                else
                    board[i][j] = 'X';
            }
        }
    }
};
