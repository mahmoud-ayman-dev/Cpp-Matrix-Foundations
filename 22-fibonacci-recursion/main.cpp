#include <iostream>
using namespace std;

void PrintFibonacciUsingRecursion(int number, int prev1, int prev2) {
  int prevNumber;
  if (number > 0) {
    prevNumber = prev1 + prev2;
    cout << prevNumber << " ";
    prev2 = prev1;
    prev1 = prevNumber;
    PrintFibonacciUsingRecursion(number - 1, prev1, prev2);
  }
}

int main() {
  PrintFibonacciUsingRecursion(10, 0, 1);
  return 0;
}
