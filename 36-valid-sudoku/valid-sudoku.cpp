class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
int n=board.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
int startRow = (i / 3) * 3;
int startCol = (j / 3) * 3;

if(board[i][j] == '.') {
    continue;
}

for(int col = 0; col < 9; col++) {
    if(board[i][col] == board[i][j] && col != j) {
        return false;
    }
}

                // Column validation
                for(int row = 0; row < 9; row++) {
                    if(board[row][j] == board[i][j] && row != i) {
                        return false;
                    }
                }

for(int r = startRow; r < startRow + 3; r++) {
    for(int c = startCol; c < startCol + 3; c++) {

        if(board[r][c] == board[i][j] && (r != i || c != j)) {
            return false;
        }

    }
}




            }
        }




      return true;  
    }
};