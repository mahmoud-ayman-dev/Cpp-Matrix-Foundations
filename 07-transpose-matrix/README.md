# 07 - Transpose a Matrix

## Problem
Fill a 3x3 matrix with ordered numbers, then build its transpose (rows become columns) and print both.

## Approach
- `FillArray` fills the original matrix with 1 to 9.
- `TransposeArray` copies `arr[i][j]` into `transposeArr[j][i]`.
- `PrintArray` prints a matrix with `setw(4)` so the columns line up.

## Sample output
```
original matrix:
   1   2   3
   4   5   6
   7   8   9
transposed matrix:
   1   4   7
   2   5   8
   3   6   9
```

## Run
```
g++ main.cpp -o transpose
./transpose
```
