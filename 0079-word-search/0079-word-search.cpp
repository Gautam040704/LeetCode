class Solution {
public:
    bool solve(vector<vector<char>>& board, string word, int index, int row, int col, int n, int m){
        if(index == word.length())
            return true;
        
        if(row < 0 || row == n || col < 0 || col == m || board[row][col] != word[index] || board[row][col] == '!')
            return false;
        
        char c = board[row][col];
        board[row][col] = '!';

        bool top = solve(board, word, index + 1, row - 1, col, n, m);
        bool down = solve(board, word, index + 1, row + 1, col, n, m);
        bool right = solve(board, word, index + 1, row, col + 1, n, m);
        bool left = solve(board, word, index + 1, row, col - 1, n, m);

        board[row][col] = c;

        return top || down || right || left;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();

        int index = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j] == word[index]){
                    if(solve(board, word, index, i, j, n, m))
                        return true;
                }
            }
        }
        return false;
    }
};