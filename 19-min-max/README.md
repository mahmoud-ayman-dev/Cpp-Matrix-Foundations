# 19 - Minimum and Maximum in a Matrix

## Problem
Print a 3x3 matrix and find its maximum and minimum values.

## Approach
- `MaxNumberInMatrix` scans the matrix and returns the largest value.
- `MinNumberInMatrix` scans the matrix and returns the smallest value.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.

## Sample output
```
matrix1:
     1     7     2
     9     3     8
     4     1     5

max number is: 9

min number is: 1
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o min-max
./min-max
```
