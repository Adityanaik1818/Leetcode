class Solution {
    bool rows[9][9] = {false};
    bool cols[9][9] = {false};
    bool boxes[9][9] = {false};
    vector<pair<int, int>> empties;

public:
    void solveSudoku(vector<vector<char>>& board) {
    
        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') {
                    empties.emplace_back(r, c);
                } else {
                    int num = board[r][c] - '1';
                    int boxIdx = (r / 3) * 3 + (c / 3);
                    rows[r][num] = cols[c][num] = boxes[boxIdx][num] = true;
                }
            }
        }

    
        backtrack(board, 0);
    }

private:
    bool backtrack(vector<vector<char>>& board, int idx) {
        
        if (idx == empties.size()) {
            return true;
        }

        int r = empties[idx].first;
        int c = empties[idx].second;
        int boxIdx = (r / 3) * 3 + (c / 3);

        for (int num = 0; num < 9; ++num) {
            
            if (rows[r][num] || cols[c][num] || boxes[boxIdx][num]) {
                continue;
            }

        
            board[r][c] = static_cast<char>('1' + num);
            rows[r][num] = cols[c][num] = boxes[boxIdx][num] = true;

            if (backtrack(board, idx + 1)) {
                return true;
            }

            
            board[r][c] = '.';
            rows[r][num] = cols[c][num] = boxes[boxIdx][num] = false;
        }

        return false;
    }
};