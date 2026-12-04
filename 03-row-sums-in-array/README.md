# 03 - Row Sums in an Array

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100, print it, print the sum of each row, then save the row sums in a separate 1D array and print that array.

## Approach
- `FillArray` and `PrintArray` work like in the earlier exercises.
- `SumRowInArray(arr, RowNumber, cols)` returns the sum of one row.
- `PrintEachRowSum` prints every row sum, using its `rows` and `cols` parameters.
- `SaveSumRowsInArray` stores each row sum in a 1D array (`arrSum`).
- `PrintSumArray` prints that 1D array.

## Sample output (numbers change every run)
```
 The following is a 3x3 random matrix:
  35  77   2
   5   8   5
  69  62   1

The following are the sum of each row in the matrix:
Row 1 sum = 114
Row 2 sum = 18
Row 3 sum = 132

Sum rows in one array:
Row sums: 114 18 132
```

## What I learned
- Row sums can be stored in a 1D array to use them later.
- Pass `rows` and `cols` into functions instead of hardcoding the size.

## Run
```
g++ main.cpp -o rowsums
./rowsums
```
