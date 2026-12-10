# 12. Count Even Elements Using Divide and Conquer

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Counting Even Elements in an Array

## Problem Statement

Given an array of N integers, count the total number of even elements in the array using the **Divide and Conquer** approach.

An even number is an integer that is divisible by 2 without leaving any remainder.

Your task is to divide the array into two halves, recursively count the even elements in each half, and combine the results to obtain the total count.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the total number of even elements in the array.

## Test Case 1

**Input:**

```text
7
2 5 8 3 10 7 12
```

**Output:**

```text
4
```

**Explanation:**

Given array:

`[2, 5, 8, 3, 10, 7, 12]`

The even elements are:

- 2
- 8
- 10
- 12

Therefore, the total number of even elements is **4**.

## Test Case 2

**Input:**

```text
5
1 3 5 7 9
```

**Output:**

```text
0
```

**Explanation:**

All elements are odd.

Therefore, the total number of even elements is **0**.

## Test Case 3

**Input:**

```text
6
2 4 6 8 10 12
```

**Output:**

```text
6
```

**Explanation:**

All six elements are even.

Therefore, the total number of even elements is **6**.

## Approach: Divide and Conquer

The algorithm works in three main steps:

### 1. Divide

- Find the middle index of the array.
- Divide the array into two halves.

### 2. Conquer

- Recursively count the even elements in the left half.
- Recursively count the even elements in the right half.

### 3. Combine

- Add the left half's even count to the right half's even count.
- Return the total count.

## Base Case

When `low == high`, the subarray contains only one element.

- If `vec[low] % 2 == 0`, return `1`.
- Otherwise, return `0`.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(N) |
| Auxiliary Space | O(log N) |

## Key Concepts

- Divide and Conquer
- Recursion
- Array Division
- Even Number Checking
- Counting Elements
- Combining Recursive Results

## Source Code

[`12_count_even.cpp`](12_count_even.cpp)

---

**Algorithm:** Count Even Elements  
**Technique:** Divide and Conquer
