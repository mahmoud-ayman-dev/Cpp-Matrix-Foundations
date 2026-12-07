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

  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  int targetNumber = 0;
  cout << "please enter the number to look for in matrix: ";
  cin >> targetNumber;

  if (IsInMatrix(matrix1, 3, 3, targetNumber)) {
    cout << "\nyes: it is there\n";
  }
  else {
    cout << "\nno: it is not there\n";
  }

  return 0;
}
