#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int Random(int from, int to) {
  return rand() % (to - from + 1) + from;
}

void FillArray(int arr[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++)
    for (int j = 0; j < cols; j++)
      arr[i][j] = Random(1, 100);
}

int SumRowInArray(int arr[3][3], short RowNumber, short cols) {
  int sum = 0;
  for (int i = 0; i < cols; i++)
    sum += arr[RowNumber][i];
  return sum;
}

void PrintArray(int arr[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++)
      cout << setw(4) << arr[i][j];
    cout << endl;
  }
}

void PrintEachRowSum(int arr[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++)
    cout << "Row " << i + 1 << " sum = " << SumRowInArray(arr, i, cols) << endl;
}

void SaveSumRowsInArray(int arr[3][3], int arr2[3], short rows, short cols) {
  for (int i = 0; i < rows; i++)
    arr2[i] = SumRowInArray(arr, i, cols);
}

void PrintSumArray(int arr[3], int rows) {
  cout << "Row sums: ";
  for (int i = 0; i < rows; i++)
    cout << arr[i] << " ";
  cout << endl;
}

int main() {
  srand((unsigned)time(NULL));
  int arr[3][3];
  int arrSum[3];
  FillArray(arr, 3, 3);
  cout << "\n The following is a 3x3 random matrix:\n";
  PrintArray(arr, 3, 3);
  cout << "\nThe following are the sum of each row in the matrix:\n";
  PrintEachRowSum(arr, 3, 3);
  SaveSumRowsInArray(arr, arrSum, 3, 3);
  cout << "\nSum rows in one array:\n";
  PrintSumArray(arrSum, 3);
  return 0;
}
