# 20 - Palindrome Matrix

## Problem
Print a 3x3 matrix, find its maximum and minimum values, and check whether each row reads the same from left to right and right to left.

## Approach
- `MaxNumberInMatrix` scans the matrix and returns the largest value.
- `MinNumberInMatrix` scans the matrix and returns the smallest value.
- `IsPalindrome` compares mirrored values in each row, returning `false` when a pair differs.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.

## Sample output
```
matrix1:
     1     2     3
     1     1     3
     1     2     3

max number is: 3

min number is: 1

is not palindrome
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o palindrome-matrix
./palindrome-matrix
```
