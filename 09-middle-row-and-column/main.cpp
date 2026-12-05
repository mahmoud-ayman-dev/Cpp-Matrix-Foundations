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

void PrintMiddleRow(int matrix[3][3], short rows, short cols) {
  short middle = rows / 2;
  for (short j = 0; j < cols; j++) {
    cout << setw(6) << matrix[middle][j];
  }
  cout << endl;
}

void PrintMiddleCol(int matrix[3][3], short rows, short cols) {
  short middle = cols / 2;
  for (short i = 0; i < rows; i++) {
    cout << setw(6) << matrix[i][middle];
  }
  cout << endl;
}

int main() {
  srand((unsigned)time(NULL));
  int matrix1[3][3];

  FillMatrix(matrix1, 3, 3);
  cout << "matrix1:" << endl;
  PrintMatrix(matrix1, 3, 3);

  cout << "middle row of matrix1:" << endl;
  PrintMiddleRow(matrix1, 3, 3);

  cout << "middle col of matrix1:" << endl;
  PrintMiddleCol(matrix1, 3, 3);

  return 0;
}
