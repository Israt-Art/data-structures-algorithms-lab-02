# 13. Count Prime Numbers Using Divide and Conquer

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Prime Number Checking and Counting

## Problem Statement

Given an array of N integers, count the total number of prime numbers in the array using the **Divide and Conquer** approach.

A prime number is a natural number greater than 1 that has exactly two distinct positive divisors: 1 and itself.

Your task is to divide the array into two halves, recursively count the prime numbers in each half, and combine the results to obtain the total prime count.

**Note:**
- Numbers less than 2 are not prime.
- Negative numbers, 0 and 1 are not considered prime numbers.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the total number of prime numbers in the array.

## Test Case 1

**Input:**

```text
7
2 4 5 8 11 9 13
```

**Output:**

```text
4
```

**Explanation:**

Given array:

`[2, 4, 5, 8, 11, 9, 13]`

The prime numbers are:

- 2
- 5
- 11
- 13

Therefore, the total number of prime numbers is **4**.

## Test Case 2

**Input:**

```text
6
1 4 6 8 9 10
```

**Output:**

```text
0
```

**Explanation:**

None of the elements are prime numbers.

Therefore, the total prime count is **0**.

## Test Case 3

**Input:**

```text
7
-5 0 1 2 3 4 7
```

**Output:**

```text
3
```

**Explanation:**

The prime numbers are:

- 2
- 3
- 7

Negative numbers, 0 and 1 are not prime.

Therefore, the total number of prime numbers is **3**.

## Approach: Divide and Conquer

The algorithm works in three main steps:

### 1. Divide

- Find the middle index of the array.
- Divide the array into two halves.

### 2. Conquer

- Recursively count the prime numbers in the left half.
- Recursively count the prime numbers in the right half.

### 3. Combine

- Add the left half's prime count to the right half's prime count.
- Return the total count.

## Prime Checking Function

A separate function named `isPrime()` is used to determine whether a number is prime.

- If the number is less than 2, return `false`.
- Check whether the number is divisible by any integer from 2 up to its square root.
- If a divisor is found, return `false`.
- Otherwise, return `true`.

## Base Case

When `low == high`, the subarray contains only one element.

- If `isPrime(vec[low])` is true, return `1`.
- Otherwise, return `0`.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(N√M + N log N) |
| Auxiliary Space | O(log N) |

Here, M represents the maximum absolute value of an array element.

## Key Concepts

- Divide and Conquer
- Recursion
- Prime Number Checking
- Array Division
- Counting Elements
- Combining Recursive Results

## Source Code

[`13_count_prime.cpp`](13_count_prime.cpp)

---

**Algorithm:** Count Prime Numbers  
**Technique:** Divide and Conquer
