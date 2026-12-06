# 15 - Count Number in Matrix

## Problem
Print a 3x3 matrix, ask for a number, then count how many times that number appears in the matrix.

## Approach
- `CountNumberInMatrix` checks each matrix element and increments a counter whenever it matches the target number.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.
- The program reads the target number and prints its occurrence count.

## Sample output
```
matrix1:
     1     2     2
     3     3     3
     3     1     2

Enter the number to count in matrix: 3
number 3 count in matrix is 4
```

## Run
```
g++ main.cpp -o count-number
./count-number
```
