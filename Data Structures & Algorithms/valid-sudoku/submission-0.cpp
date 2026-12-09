class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // rows traversal
        for ( int i = 0; i<board.size(); i++){
            vector<int> check(10, 0);
            for ( int j = 0; j<board[0].size(); j++){
                if (board[i][j]=='.') continue;
                int val = board[i][j] - '0';
                if ( check[val] > 0 ) return false;
                else check[val] ++;
            }
        }

        //column traverse
        for (int j = 0; j<board[0].size(); j++ ){
            vector<int> check(10, 0);
            for ( int i = 0; i<board.size(); i++){
                if (board[i][j]=='.') continue;
                int val = board[i][j] - '0';
                if ( check[val] > 0 ) return false;
                else check[val] ++;
            }
        }

        //sub-boxes traversal
        for ( int k = 0; k<9; k++ ){
            vector<int> check(10, 0);
            int rowOffset = (k / 3) * 3;
            int colOffset = (k % 3) * 3;
            for ( int i = rowOffset; i<rowOffset + 3; i++){
                for (int j = colOffset; j<colOffset + 3; j++){
                    if (board[i][j]=='.') continue;
                    int val = board[i][j] - '0';
                    if ( check[val] > 0) return false;
                    else check[val]++;
                }
            }
        }

        return true;
        
    }
};