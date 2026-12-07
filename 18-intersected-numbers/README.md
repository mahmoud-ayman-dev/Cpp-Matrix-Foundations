# 18 - Intersected Numbers Between Two Matrices

## Problem
Print two 3x3 matrices, then print the numbers from the first matrix that also appear in the second matrix.

## Approach
- `IsInMatrix` checks whether a target value appears in a matrix.
- `PrintIntersectedNumber` scans the first matrix and prints each value found in the second matrix.
- The original call to `IsInMatrix` with fixed dimensions is preserved.

## Sample output
```
matrix1:
     1     0     2
     0     3     0
     0     1     0

matrix2:
     1     3     5
     7     2     6
     9     6     8

intersected number are:
     1     2     3     1
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o intersected-numbers
./intersected-numbers
```
