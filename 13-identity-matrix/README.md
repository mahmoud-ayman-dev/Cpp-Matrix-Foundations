# 13 - Identity Matrix

## Problem
Print a 3x3 matrix, then check whether it is an identity matrix.

## Approach
- `IsIdentityMatrix` checks each diagonal element is `1` and each off-diagonal element is `0`, returning `false` when either condition fails.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.

## Sample output
```
matrix1:
     1     0     0
     0     1     0
     0     0     1

yes: matrix is identity
```

## Run
```
g++ main.cpp -o identity
./identity
```
