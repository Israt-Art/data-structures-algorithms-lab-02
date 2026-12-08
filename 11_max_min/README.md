# 11. Maximum and Minimum Using Divide and Conquer

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Finding Maximum and Minimum Elements

## Problem Statement

Given an array of N integers, find both the maximum and minimum elements in the array using the **Divide and Conquer** approach.

Your task is to divide the array into two halves, recursively find the maximum and minimum elements of each half, and combine the results to obtain the final maximum and minimum values.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print two lines:

- The maximum element in the array.
- The minimum element in the array.

## Test Case 1

**Input:**

```text
7
12 5 8 23 3 17 9
```

**Output:**

```text
Maximum = 23
Minimum = 3
```

**Explanation:**

Given array:

`[12, 5, 8, 23, 3, 17, 9]`

- The maximum element is `23`.
- The minimum element is `3`.

Therefore:

- Maximum = 23
- Minimum = 3

## Test Case 2

**Input:**

```text
5
10 20 30 40 50
```

**Output:**

```text
Maximum = 50
Minimum = 10
```

**Explanation:**

The largest element is `50`, and the smallest element is `10`.

## Test Case 3

**Input:**

```text
6
-5 -2 -10 -1 -8 -3
```

**Output:**

```text
Maximum = -1
Minimum = -10
```

**Explanation:**

The largest element is `-1`, and the smallest element is `-10`.

## Approach: Divide and Conquer

The algorithm works in three main steps:

### 1. Divide

- Find the middle index of the array.
- Divide the array into two halves.

### 2. Conquer

- Recursively find the maximum and minimum elements in the left half.
- Recursively find the maximum and minimum elements in the right half.

### 3. Combine

Compare the results from both halves:

- Final Maximum = Maximum of the two maximum values.
- Final Minimum = Minimum of the two minimum values.

## Base Case

When `low == high`, the subarray contains only one element.

Therefore, that element is both the maximum and minimum.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(N) |
| Auxiliary Space | O(log N) |

## Key Concepts

- Divide and Conquer
- Recursion
- Array Division
- Maximum and Minimum Comparison
- Base Case
- Combining Recursive Results

## Source Code

[`11_max_min.cpp`](11_max_min.cpp)

---

**Algorithm:** Max-Min  
**Technique:** Divide and Conquer
