#include <iostream>
#include <iomanip>
using namespace std;

void FillArray(int arr[3][3], short rows, short cols) {
  short counter = 0;
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      counter++;
      arr[i][j] = counter;
    }
  }
}

void TransposeArray(int arr[3][3], int transposeArr[3][3], short rows, short cols) {
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      transposeArr[j][i] = arr[i][j];
    }
  }
}

void PrintArray(int arr[3][3], short rows, short cols) {
  for (short i = 0; i < rows; i++) {
    for (short j = 0; j < cols; j++) {
      cout << setw(4) << arr[i][j];
    }
    cout << endl;
  }
}

int main() {
  int arr[3][3];
  int transposeArr[3][3];
  FillArray(arr, 3, 3);
  cout << "original matrix:" << endl;
  PrintArray(arr, 3, 3);
  TransposeArray(arr, transposeArr, 3, 3);
  cout << "transposed matrix:" << endl;
  PrintArray(transposeArr, 3, 3);
  return 0;
}
