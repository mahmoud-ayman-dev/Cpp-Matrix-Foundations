#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int Random(int from, int to) {
  return rand() % (to - from + 1) + from;
}

void FillArray(int arr[3][3], short row, short col) {
  for (int i = 0; i < row; i++) {
    for (int j = 0; j < col; j++) {
      arr[i][j] = Random(1, 100);
    }
  }
}

int SumRowInArray(int arr[3][3], short RowNumber, short col) {
  int sum = 0;
  for (int i = 0; i < col; i++) {
    sum += arr[RowNumber][i];
  }
  return sum;
}

void PrintArray(int arr[3][3], short row, short col) {
  for (int i = 0; i < row; i++) {
    for (int j = 0; j < col; j++) {
      cout << setw(4) << arr[i][j];
    }
    cout << endl;
  }
}

void PrintEachRowSum(int arr[3][3], short row, short col) {
  cout << "\nThe following are the sum of each row in the matrix:\n";
  for (int i = 0; i < row; i++) {
    cout << "Row " << i + 1 << " sum = " << SumRowInArray(arr, i, col) << endl;
  }
}

int main() {
  srand((unsigned)time(NULL));
  int arr[3][3];
  FillArray(arr, 3, 3);
  cout << "\n The following is a 3x3 random matrix:\n";
  PrintArray(arr, 3, 3);
  PrintEachRowSum(arr, 3, 3);
  return 0;
}
