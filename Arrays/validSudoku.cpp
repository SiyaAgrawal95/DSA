#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

bool isValidSudoku(vector<vector<char>>& board) {

    unordered_set<char> rows[9];
    unordered_set<char> cols[9];
    unordered_set<char> boxes[9];

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {

            char num = board[i][j];

            if (num == '.') {
                continue;
            }

            int boxIndex = (i / 3) * 3 + (j / 3);

            if (rows[i].count(num) ||
                cols[j].count(num) ||
                boxes[boxIndex].count(num)) {

                return false;
            }

            rows[i].insert(num);
            cols[j].insert(num);
            boxes[boxIndex].insert(num);
        }
    }

    return true;
}

int main() {

    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    if (isValidSudoku(board)) {
        cout << "Valid Sudoku";
    }
    else {
        cout << "Invalid Sudoku";
    }

    return 0;
}