# 12 - Matrix Equality

## Problem
Fill two 3x3 matrices with random numbers from 1 to 100, print them, then compare the matrices and print whether they are equal.

## Approach
- `FillMatrix` fills each matrix with random numbers using `Random(1, 100)`.
- `AreMatricesEqual` compares each element with the element in the same position in the other matrix, and returns `false` as soon as they differ.
- `PrintMatrix` prints each matrix with `printf` and zero-pads each number to three digits.

## Sample output (numbers change every run)
```
matrix1:
001 019 029
002 045 073
096 090 093

matrix2:
070 002 080
078 071 060
075 054 057

no: matrices are not equal
```

## Run
```
g++ main.cpp -o matricesequality
./matricesequality
```
