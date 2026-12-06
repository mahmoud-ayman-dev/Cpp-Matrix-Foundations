# 11 - Matrix Sum Equality

## Problem
Fill two 3x3 matrices with random numbers from 1 to 100, print them, then compare the sum of each matrix and print whether the sums are equal.

## Approach
- `FillMatrix` fills each matrix with random numbers using `Random(1, 100)`.
- `SumMatrix` adds every element to a running `sum` and returns it.
- `AreSumsEqual` compares the two sums.
- `PrintMatrix` prints each matrix with `printf` and zero-pads each number to three digits.

## Sample output (numbers change every run)
```
matrix1:
057 011 029
039 070 092
075 088 082

matrix2:
002 048 089
075 057 100
021 096 094

no: matrices are not equal
```

## Run
```
g++ main.cpp -o matrixequality
./matrixequality
```
