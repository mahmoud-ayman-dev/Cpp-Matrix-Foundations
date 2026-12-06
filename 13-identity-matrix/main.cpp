#include <iostream>
#include <iomanip>
using namespace std;

bool IsIdentityMatrix(int matrix[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (i == j && matrix[i][j] != 1) {
        return false;
      }
      else if (i != j && matrix[i][j] != 0) {
        return false;
      }
    }
  }
  return true;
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
  int matrix1[3][3] = { {1,0,0}, {0,1,0}, {0,0,1} };

  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  if (IsIdentityMatrix(matrix1, 3, 3)) {
    cout << "\nyes: matrix is identity\n";
  }
  else {
    cout << "\nno: matrix is not identity\n";
  }
  return 0;
}
