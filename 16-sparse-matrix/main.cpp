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

bool IsSparseMatrix(int matrix[3][3], int rows, int cols) {
  int countZero = 0;
  int countNonZero = 0;
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (matrix[i][j] == 0) {
        countZero++;
      }
      else {
        countNonZero++;
      }
    }
  }
  return countZero > countNonZero;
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
  int matrix1[3][3] = { {1,0,2}, {0,3,0}, {0,1,0} };

  //FillMatrix(matrix1, 3, 3);
  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  if (IsSparseMatrix(matrix1, 3, 3)) {
    cout << "\nyes: it is sparse\n";
  }
  else {
    cout << "\nno: it is not sparse\n";
  }

  return 0;
}
