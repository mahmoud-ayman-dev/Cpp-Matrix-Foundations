#include <iostream>
#include <iomanip>
using namespace std;

bool IsScalarMatrix(int matrix[3][3], short rows, short cols) {
  int firstDiagonalElement = matrix[0][0];
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (i == j && matrix[i][j] != firstDiagonalElement) {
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
  int matrix1[3][3] = { {9,0,0}, {0,9,0}, {0,0,9} };

  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  if (IsScalarMatrix(matrix1, 3, 3)) {
    cout << "\nyes: matrix is scalar\n";
  }
  else {
    cout << "\nno: matrix is not scalar\n";
  }
  return 0;
}
