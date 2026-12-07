#include <iostream>
#include <iomanip>
using namespace std;

int MaxNumberInMatrix(int matrix1[3][3], int rows, int cols) {
  int max = matrix1[0][0];
  for (int i = 0; i < rows;i++) {
    for (int j = 0;j < cols;j++) {
      if (matrix1[i][j] > max) {
        max = matrix1[i][j];
      }
    }
  }
  return max;
}

int MinNumberInMatrix(int matrix1[3][3], int rows, int cols) {
  int min = matrix1[0][0];
  for (int i = 0; i < rows;i++) {
    for (int j = 0;j < cols;j++) {
      if (matrix1[i][j] < min) {
        min = matrix1[i][j];
      }
    }
  }
  return min;
}

bool IsPalindrome(int matrix1[3][3], int rows, int cols) {
  for (int i = 0; i < rows;i++) {
    for (int j = 0;j < cols / 2;j++) {
      if (matrix1[i][j] != matrix1[i][cols - j - 1]) {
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
  int matrix1[3][3] = { {1,2,3}, {1,1,3},{1,2,3} };

  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  cout << "\nmax number is: " << MaxNumberInMatrix(matrix1, 3, 3) << endl;
  cout << "\nmin number is: " << MinNumberInMatrix(matrix1, 3, 3) << endl;

  if (IsPalindrome(matrix1, 3, 3)) {
    cout << "\nis palindrome\n";
  }
  else {
    cout << "\nis not palindrome\n";
  }

  return 0;
}
