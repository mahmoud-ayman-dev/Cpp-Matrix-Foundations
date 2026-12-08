# 22 - Fibonacci Series Using Recursion

## Problem
Print the first 10 Fibonacci numbers using recursion.

## Approach
- `PrintFibonacciUsingRecursion` adds the previous two values, prints the result, and recursively calls itself with the updated values until the requested count reaches zero.

## Sample output
```
1 1 2 3 5 8 13 21 34 55
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o fibonacci-recursion
./fibonacci-recursion
```
