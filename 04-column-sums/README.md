# 04 - Column Sums of a 3x3 Matrix

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100, print it, then print the sum of each column.

## Approach
- `FillArray` and `PrintArray` work like in the earlier exercises.
- `SumColInArray(arr, rows, colNumber)` adds up the cells of one column and returns the sum.
- `PrintEachColSum` loops over the columns and prints each sum, using its `rows` and `cols` parameters.

## Sample output (numbers change every run)
```
 The following is a 3x3 random matrix:
  61  21  42
  51  69  86
  48  27  98

The following are the sum of each col in the matrix:
Col 1 sum = 160
Col 2 sum = 117
Col 3 sum = 226
```

## What I learned
- Column sums loop over the rows and keep the column fixed. Row sums are the opposite.
- Pass `rows` and `cols` into functions instead of hardcoding the size.

## Run
```
g++ main.cpp -o colsums
./colsums
```
