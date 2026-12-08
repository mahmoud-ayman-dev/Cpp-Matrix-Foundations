#include <iostream>
using namespace std;

void PrintFibonacciSeries(int number) {
  int prevNumber;
  int prev1 = 1;
  int prev2 = 0;
  cout << "1 ";
  for (int i = 2; i <= number; i++) {
    prevNumber = prev1 + prev2;
    cout << prevNumber << " ";
    prev2 = prev1;
    prev1 = prevNumber;
  }
}

int main() {
  PrintFibonacciSeries(10);
  return 0;
}
