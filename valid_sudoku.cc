#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;
bool isNineValid(vector<char> &nine) {
  unordered_set<char> nine_values;
  for (int i = 0; i < 9; i++) {
    char val = nine[i];
    if (val == '.')
      continue;
    auto present = nine_values.find(val);
    if (present != nine_values.end())
      return false;
    else {
      nine_values.insert(val);
    }
  }
  return true;
}
bool isValidSudoku(vector<vector<char>> &board) {
  vector<vector<char>> sub_boxes(9);
  
  for (int i = 0; i < 9; i++) {
    unordered_set<char> column_values, row_values;
    
    for (int j = 0; j < 9; j++) {
      // Check column
      if (board[j][i] != '.') {
        if (column_values.find(board[j][i]) != column_values.end())
          return false;
        column_values.insert(board[j][i]);
      }
      
      // Check row
      if (board[i][j] != '.') {
        if (row_values.find(board[i][j]) != row_values.end())
          return false;
        row_values.insert(board[i][j]);
      }
      
      // Assign to sub-box (simpler formula)
      int box_index = (i/3)*3 + j/3;
      sub_boxes[box_index].push_back(board[i][j]);
    }
  }
  
  // Check each sub-box
  for (auto& subbox : sub_boxes) {
    if (!isNineValid(subbox))
      return false;
  }
  
  return true;
}

int main() {
  vector<vector<char>> sudoku = {{'5', '3', '.', '.', '7', '.', '.', '.', '.'},
                                 {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
                                 {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
                                 {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
                                 {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
                                 {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
                                 {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
                                 {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
                                 {'.', '.', '.', '.', '8', '.', '.', '7', '9'}};
  if (isValidSudoku(sudoku)) {
    cout << "true" << endl;
  } else {
    cout << "false" << endl;
  }
  return 0;
}
// need a function to get the values of the row, column and 9x9 subbox values