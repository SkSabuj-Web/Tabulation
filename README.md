# Digit Dynamic Programming

A C program that uses **Dynamic Programming (Tabulation)** to count how many positive integers within a given range have a specific digit sum.

## Project Overview

In this project, we solve a digit sum counting problem using Digit Dynamic Programming.

Instead of checking every number in the given range, the program uses a DP table to count valid numbers efficiently.

The program also uses file handling to read the input from `input.txt`.

## Objectives

- To solve a digit sum counting problem using Dynamic Programming.
- To count numbers within a given range that have a specific digit sum.
- To understand the Tabulation approach.
- To learn about Memoization and compare both approaches.

## Problem Description

Given three integers `L`, `R`, and `S`, count how many numbers in the range `[L, R]` have a digit sum equal to `S`.

**Example:**

The digit sum of 123 is:

```text
1 + 2 + 3 = 6
```

The answer is calculated using:

```text
Answer = CountUpTo(R, S) - CountUpTo(L - 1, S)
```

## Algorithm Used

**Digit Dynamic Programming (Tabulation)**

The DP table uses three states:

- `position`: Current digit position.
- `sum`: Current digit sum.
- `tight`: Checks whether the current number follows the upper limit.

Initial DP state:

```c
dp[0][0][1] = 1;
```

## Technologies Used

- Programming Language: C
- Algorithm: Dynamic Programming
- Approach: Tabulation
- File Handling: `fopen()` and `fscanf()`

## Input Format

The program reads three integers from `input.txt`.

```text
L R S
```

Where:
- `L` = Lower limit
- `R` = Upper limit
- `S` = Target digit sum

### Constraints

```text
1 ≤ L ≤ R ≤ 10^9
1 ≤ S ≤ 81
```

## Sample Test Cases

### Case 1

**Input (`input.txt`):**

```text
1 30 5
```

**Output:**

```text
Count: 3
```

### Case 2

**Input (`input.txt`):**

```text
10 50 4
```

**Output:**

```text
Count: 4
```

## Complexity Analysis

Let:
- `D` = Number of digits in the upper limit.
- `S` = Target digit sum.

| Complexity | Value |
|---|---|
| Time Complexity | O(D × S × 10) |
| Space Complexity | O(D × S × 2) |

## Tabulation vs Memoization

| Feature | Tabulation | Memoization |
|---|---|---|
| Approach | Bottom-up | Top-down |
| State Evaluation | Iterative | Recursive |
| Time Complexity | O(D × S × 10) | O(D × S × 10) |
| Space Complexity | O(D × S × 2) | O(D × S × 2) |

This project implements Tabulation. Memoization is studied theoretically, but its implementation is not included.

## How to Run

**1. Clone the repository**

```bash
git clone YOUR_REPOSITORY_LINK
```

**2. Open the project folder**

```bash
cd Digit-Dynamic-Programming
```

**3. Compile the C program**

```bash
gcc main.c -o main
```

**4. Create an input file**

Create a file named `input.txt` in the same folder.

Example:

```text
1 30 5
```

**5. Run the program**

```bash
./main
```

On Windows:

```bash
main.exe
```

## Conclusion

This project helped me understand how Digit Dynamic Programming works. I implemented the Tabulation approach to solve the digit sum counting problem without checking every number individually. I also learned about Memoization and compared both approaches based on their time and space complexity.
