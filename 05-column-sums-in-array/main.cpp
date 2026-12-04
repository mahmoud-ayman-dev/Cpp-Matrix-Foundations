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

int SumColInArray(int arr[3][3], short rows, short colNumber) {
  int sum = 0;
  for (int i = 0; i < rows; i++)
    sum += arr[i][colNumber];
  return sum;
}

void PrintArray(int arr[3][3], short rows, short cols) {
  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++)
      cout << setw(4) << arr[i][j];
    cout << endl;
  }
}

void PrintEachColSum(int arr[3][3], short rows, short cols) {
  for (int i = 0; i < cols; i++)
    cout << "Col " << i + 1 << " sum = " << SumColInArray(arr, rows, i) << endl;
}

void SaveSumColsInArray(int arr[3][3], int arr2[3], short rows, short cols) {
  for (int i = 0; i < cols; i++)
    arr2[i] = SumColInArray(arr, rows, i);
}

void PrintSumArray(int arr[3], int cols) {
  cout << "Col sums: ";
  for (int i = 0; i < cols; i++)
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
  cout << "\nThe following are the sum of each col in the matrix:\n";
  PrintEachColSum(arr, 3, 3);
  SaveSumColsInArray(arr, arrSum, 3, 3);
  cout << "\nSum cols in one array:\n";
  PrintSumArray(arrSum, 3);
  return 0;
}
