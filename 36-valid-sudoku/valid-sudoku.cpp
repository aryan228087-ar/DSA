class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][10] = {};
        bool col[9][10] = {};
        bool box[9][10] = {};
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j] == '.') continue;
                int num = board[i][j] - '0'; //integer conversion
                int b = (i/3)*3+(j/3);
                if(row[i][num] == true || col[j][num] == true || box[b][num] == true){
                    return false; //if the number is common to any of these then false
                }
                row[i][num] = true;
                col[j][num] = true; //just skipping that number by making it as true
                box[b][num] = true;
            }
        }
        return true;
    }
};