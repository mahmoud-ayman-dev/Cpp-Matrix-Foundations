# 10 - Sum of a Matrix

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100, print it, then calculate and print the sum of all its numbers.

## Approach
- `FillMatrix` fills the matrix with random numbers using `Random(1, 100)`.
- `SumMatrix` adds every element to a running `sum` and returns it.
- `PrintMatrix` prints a matrix with `setw(6)` so the columns line up.

## Sample output (numbers change every run)
```
matrix1:
    59    18    72
    50    46    41
    92    43    32
sum of matrix1 is: 453
```

## Run
```
g++ main.cpp -o matrixsum
./matrixsum
```
