class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }

private:
    bool solve(vector<vector<char>>& board) {
        for (int row = 0; row < 9; ++row) {
            for (int col = 0; col < 9; ++col) {
                if (board[row][col] == '.') {
                    for (char digit = '1'; digit <= '9'; ++digit) {
                        if (isSafe(board, row, col, digit)) {
                            board[row][col] = digit;
                            if (solve(board)) return true;
                            board[row][col] = '.'; // backtrack
                        }
                    }
                    return false; // no valid digit found
                }
            }
        }
        return true; // board is completely filled
    }

    bool isSafe(vector<vector<char>>& board, int row, int col, char digit) {
        for (int i = 0; i < 9; ++i) {
            if (board[row][i] == digit || board[i][col] == digit)
                return false;
        }

        int startRow = row - row % 3;
        int startCol = col - col % 3;
        for (int i = startRow; i < startRow + 3; ++i) {
            for (int j = startCol; j < startCol + 3; ++j) {
                if (board[i][j] == digit)
                    return false;
            }
        }

        return true;
    }
};