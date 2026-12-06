#include <iostream>
#include <iomanip>
using namespace std;

int CountNumberInMatrix(int matrix[3][3], int rows, int cols, int targetNumber) {
  int count = 0;
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
      if (matrix[i][j] == targetNumber) {
        count++;
      }
    }
  }
  return count;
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
  int matrix1[3][3] = { {1,2,2}, {3,3,3}, {3,1,2} };

  cout << "\nmatrix1:\n";
  PrintMatrix(matrix1, 3, 3);

  int targetNumber = 0;
  cout << "\nEnter the number to count in matrix: ";
  cin >> targetNumber;

  cout << "number " << targetNumber << " count in matrix is "
       << CountNumberInMatrix(matrix1, 3, 3, targetNumber) << endl;

  return 0;
}
