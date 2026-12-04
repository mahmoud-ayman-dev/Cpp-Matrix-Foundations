# 05 - Column Sums in an Array

## Problem
Same as exercise 04, then save the column sums in a separate 1D array and print that array.

## Approach
- `SumColInArray(arr, rows, colNumber)` returns the sum of one column.
- `PrintEachColSum` prints every column sum.
- `SaveSumColsInArray` stores each column sum in a 1D array (`arrSum`).
- `PrintSumArray` prints that 1D array.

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

Sum cols in one array:
Col sums: 160 117 226
```

## What I learned
- Results can be saved into an array and reused, not only printed.
- The loop in `SaveSumColsInArray` goes over the columns, because there is one sum per column.

## Run
```
g++ main.cpp -o colsums
./colsums
```
