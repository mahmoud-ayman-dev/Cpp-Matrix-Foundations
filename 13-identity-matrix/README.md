# 13 - Identity Matrix

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100, print it, then check whether it is an identity matrix.

## Approach
- `FillMatrix` fills the matrix with random numbers using `Random(1, 100)`.
- `IsIdentityMatrix` first checks that the matrix is square, then checks that diagonal elements are `1` and all other elements are `0`.
- `PrintMatrix` prints the matrix with `setw(6)` so the columns line up.

## Sample output (numbers change every run)
```
matrix1:
    50    21     4
    35    31    88
    28    13    79

no: matrix is not identity
```

## Run
```
g++ main.cpp -o identity
./identity
```
