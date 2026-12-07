# 16 - Sparse Matrix

## Problem
Print a 3x3 matrix, then check whether it is sparse by comparing the number of zero elements with the number of non-zero elements.

## Approach
- `IsSparseMatrix` counts zero and non-zero elements, then returns `true` when zeros outnumber non-zeros.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.
- The example matrix contains five zeros and four non-zero elements, so it is sparse.

## Sample output
```
matrix1:
     1     0     2
     0     3     0
     0     1     0

yes: it is sparse
```

## Run
```
g++ -std=c++17 -Wall main.cpp -o sparse-matrix
./sparse-matrix
```
