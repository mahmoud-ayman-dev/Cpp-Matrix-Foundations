#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <ctime>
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

int SumMatrix(int matrix1[3][3], short rows, short cols) {
  int sum = 0;
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      sum += matrix1[i][j];
    }
  }
  return sum;
}

bool AreSumsEqual(int sumMatrix1, int sumMatrix2) {
  return sumMatrix1 == sumMatrix2;
}

void PrintMatrix(int matrix[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      printf("%03d ", matrix[i][j]);
    }
    cout << endl;
  }
}

int main() {
  srand((unsigned)time(NULL));
  int matrix1[3][3];
  int matrix2[3][3];

  FillMatrix(matrix1, 3, 3);
  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  FillMatrix(matrix2, 3, 3);
  cout << "\nmatrix2:\n";
  PrintMatrix(matrix2, 3, 3);

  int sumMatrix1 = SumMatrix(matrix1, 3, 3);
  int sumMatrix2 = SumMatrix(matrix2, 3, 3);

  if (AreSumsEqual(sumMatrix1, sumMatrix2)) {
    cout << "\nyes: matrices are equal\n";
  }
  else {
    cout << "\nno: matrices are not equal\n";
  }
  return 0;
}
