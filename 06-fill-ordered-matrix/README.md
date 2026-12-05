# 06 - Fill an Ordered Matrix

## Problem
Fill a 3x3 matrix with ordered numbers from 1 to 9 and print it.

## Approach
- `FillArray` fills the matrix row by row using a counter that goes up by one.
- `PrintArray` prints the matrix with `setw(4)` so the columns line up.

## Sample output
```
3x3 ordered matrix:
   1   2   3
   4   5   6
   7   8   9
```

## Run
```
g++ main.cpp -o ordered
./ordered
```
