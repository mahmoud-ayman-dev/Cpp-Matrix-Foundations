#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

int Random(int from, int to) {
  return rand() % (to - from + 1) + from;
}

void FillMatrix(int matrix1[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      matrix1[i][j] = Random(1, 100);
    }
  }
}

bool IsIdentityMatrix(int matrix[3][3], short rows, short cols) {
  if (rows != cols) {
    return false;
  }
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      int expected = (i == j) ? 1 : 0;
      if (matrix[i][j] != expected) {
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
  srand((unsigned)time(NULL));
  int matrix1[3][3];

  FillMatrix(matrix1, 3, 3);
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
