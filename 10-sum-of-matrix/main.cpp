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

int SumMatrix(int matrix[3][3], short rows, short cols) {
  int sum = 0;
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      sum += matrix[i][j];
    }
  }
  return sum;
}

void PrintMatrix(int matrix[3][3], short rows, short cols) {
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      cout << setw(6) << matrix[i][j];
    }
    cout << endl;
  }
}

int main() {
  srand((unsigned)time(NULL));
  int matrix1[3][3];

  FillMatrix(matrix1, 3, 3);
  cout << "matrix1:" << endl;
  PrintMatrix(matrix1, 3, 3);

  cout << "sum of matrix1 is: " << SumMatrix(matrix1, 3, 3) << endl;

  return 0;
}
