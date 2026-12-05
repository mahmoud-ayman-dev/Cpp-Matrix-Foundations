# 08 - Multiply Two Matrices

## Problem
Fill two 3x3 matrices with random numbers from 1 to 100, multiply them element by element, and print all three matrices.

## Approach
- `FillMatrix` fills a matrix with random numbers using `Random(1, 100)`.
- `MultiplyTwoMatrix` sets `matrixResult[i][j] = matrix1[i][j] * matrix2[i][j]`.
- `PrintMatrix` prints a matrix with `setw(6)` so the columns line up.

## Sample output (numbers change every run)
```
matrix1:
    45    88    88
    22    91    40
     3    32     9
matrix2:
    45     4    59
    23    75    77
    97     2     4
result:
  2025   352  5192
   506  6825  3080
   291    64    36
```

## Run
```
g++ main.cpp -o multiply
./multiply
```
