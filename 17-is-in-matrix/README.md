# 17 - Is Number in Matrix

## Problem
Print a 3x3 matrix, ask for a number, and check whether that number appears in the matrix.

## Approach
- `IsInMatrix` checks each element and returns `true` as soon as it finds the target number; otherwise it returns `false`.
- `PrintMatrix` displays the matrix with `setw(6)` so the columns line up.
- The example matrix contains `0`, so searching for `0` reports that it is there. Searching for a value such as `4` reports that it is not there.

## Sample output
```
matrix1:
     1     0     2
     0     3     0
     0     1     0
please enter the number to look for in matrix: 0

yes: it is there
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o is-in-matrix
./is-in-matrix
```
