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

void PrintArray(int arr[3][3], short row, short col) {
  for (int i = 0; i < row; i++) {
    for (int j = 0; j < col; j++) {
      cout << setw(3) << arr[i][j] << " ";
    }
    cout << endl;
  }
}

int main() {
  srand((unsigned)time(NULL));
  int arr[3][3];
  FillArray(arr, 3, 3);
  cout << "\n The following is a 3x3 random matrix:\n";
  PrintArray(arr, 3, 3);
  return 0;
}
