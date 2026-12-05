#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

int Random(int from, int to) {
  return rand() % (to - from + 1) + from;
}

void FillMatrix(int matrix[3][3], short rows, short cols) {
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      matrix[i][j] = Random(1, 100);
    }
  }
}

void PrintMatrix(int matrix[3][3], short rows, short cols) {
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      cout << setw(6) << matrix[i][j];
    }
    cout << endl;
  }
}

void MultiplyTwoMatrix(int matrix1[3][3], int matrix2[3][3], int matrixResult[3][3], short rows, short cols) {
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      matrixResult[i][j] = matrix1[i][j] * matrix2[i][j];
    }
  }
}

int main() {
  srand((unsigned)time(NULL));
  int matrix1[3][3];
  int matrix2[3][3];
  int matrixResult[3][3];

  FillMatrix(matrix1, 3, 3);
  cout << "matrix1:" << endl;
  PrintMatrix(matrix1, 3, 3);

  FillMatrix(matrix2, 3, 3);
  cout << "matrix2:" << endl;
  PrintMatrix(matrix2, 3, 3);

  MultiplyTwoMatrix(matrix1, matrix2, matrixResult, 3, 3);
  cout << "result:" << endl;
  PrintMatrix(matrixResult, 3, 3);

  return 0;
}
