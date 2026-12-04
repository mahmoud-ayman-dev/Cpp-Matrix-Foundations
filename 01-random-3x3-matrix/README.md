# 01 - Random 3x3 Matrix

## Problem
Fill a 3x3 matrix with random numbers from 1 to 100 and print it.

## Approach
- `Random(from, to)` returns a random number in the range using `rand() % (to - from + 1) + from`.
- `FillArray` loops over rows and columns and stores a random number in each cell.
- `PrintArray` loops the same way and prints each number with `setw(3)` so the columns line up.
- `srand` is called once in `main`, with the current time as the seed, so each run gives a different matrix.

## Sample output
```
 The following is a 3x3 random matrix:
 47  12  88 
  5  93  31 
 66  20  74 
```
(Numbers change on every run.)

## What I learned
- How to pass a 2D array to a function together with its row and column counts.
- `setw` from `<iomanip>` gives aligned printing.
- Call `srand` once at the start of the program, not inside the random function.

## Run
```
g++ main.cpp -o matrix
./matrix
```
