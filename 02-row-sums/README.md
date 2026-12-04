# 02 - Row Sums of a 3x3 Matrix

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100, print it, then print the sum of each row.

## Approach
- `FillArray` and `PrintArray` work like in exercise 01.
- `SumRowInArray(arr, RowNumber, col)` adds up the cells of one row and returns the sum.
- `PrintEachRowSum` loops over the rows and prints each result. It uses its `row` and `col` parameters, with no hardcoded 3.

## Sample output (illustrative, numbers change every run)
```
 The following is a 3x3 random matrix:
  47  12  88
   5  93  31
  66  20  74

The following are the sum of each row in the matrix:
Row 1 sum = 147
Row 2 sum = 129
Row 3 sum = 160
```

## What I learned
- A small function that takes the row index (`SumRowInArray`) keeps the code simple and reusable.
- Use the `row` and `col` parameters inside functions instead of hardcoding the size.

## Run
```
g++ main.cpp -o rowsums
./rowsums
```
