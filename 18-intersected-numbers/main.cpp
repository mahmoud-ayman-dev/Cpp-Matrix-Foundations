#include <iostream>
#include <iomanip>
using namespace std;

bool IsInMatrix(int matrix[3][3], int rows, int cols, int targetNumber) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (matrix[i][j] == targetNumber) {
        return true;
      }
    }
  }
  return false;
}

void PrintIntersectedNumber(int matrix1[3][3], int matrix2[3][3], int rows, int cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (IsInMatrix(matrix2, 3, 3, matrix1[i][j])) {
        cout << setw(6) << matrix1[i][j];
      }
    }
  }
}

void PrintMatrix(int matrix[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      cout << setw(6) << matrix[i][j];
    }
    cout << endl;
  }
}

int main() {
  int matrix1[3][3] = { {1,0,2}, {0,3,0},{0,1,0} };
  int matrix2[3][3] = { {1,3,5},{7,2,6},{9,6,8} };

  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);
  cout << "\nmatrix2:\n";
  PrintMatrix(matrix2, 3, 3);

  cout << "\nintersected number are: \n";
  PrintIntersectedNumber(matrix1, matrix2, 3, 3);

  return 0;
}
