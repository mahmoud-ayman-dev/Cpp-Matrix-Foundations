# 14 - Scalar Matrix

## Problem
Print a 3x3 matrix, then check whether it is a scalar matrix.

## Approach
- `IsScalarMatrix` stores the first diagonal element, then checks that every diagonal element equals it and every off-diagonal element is `0`. It returns `false` if either condition fails.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.

## Sample output
```
matrix1:
     9     0     0
     0     9     0
     0     0     9

yes: matrix is scalar
```

## Run
```
g++ main.cpp -o scalar
./scalar
```
