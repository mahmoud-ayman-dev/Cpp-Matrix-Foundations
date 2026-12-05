# 09 - Middle Row and Middle Column

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100, print it, then print its middle row and its middle column.

## Approach
- `FillMatrix` fills the matrix with random numbers using `Random(1, 100)`.
- `PrintMiddleRow` finds the middle row with `rows / 2` and prints that row.
- `PrintMiddleCol` finds the middle column with `cols / 2` and prints that column.
- `PrintMatrix` prints a matrix with `setw(6)` so the columns line up.

## Sample output (numbers change every run)
```
matrix1:
    20    98    22
    65    68    21
     3    38    55
middle row of matrix1:
    65    68    21
middle col of matrix1:
    98    68    38
```

## Run
```
g++ main.cpp -o middle
./middle
```
