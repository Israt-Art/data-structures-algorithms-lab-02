# 09. Maximum Subarray Sum with At Most Two Non-Positive Elements

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Modified Maximum Subarray Problem

## Problem Statement

Given an array of N integers, find the maximum possible sum of a non-empty contiguous subarray containing **at most two non-positive elements**.

A non-positive element is an element whose value is less than or equal to zero.

A valid subarray may contain:

- Zero non-positive elements.
- Exactly one non-positive element.
- Exactly two non-positive elements.

A subarray containing more than two non-positive elements is not allowed.

The problem must be solved using the **Divide and Conquer** approach.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the maximum valid subarray sum.

## Test Case 1

**Input:**

```text
6
2 -1 3 4 -5 6
```

**Output:**

```text
9
```

**Explanation:**

The entire array contains exactly two non-positive elements: `-1` and `-5`.

Therefore, the entire array is valid.

Sum = 2 + (-1) + 3 + 4 + (-5) + 6 = 9.

The maximum valid subarray sum is **9**.

## Test Case 2

**Input:**

```text
5
1 2 3 4 5
```

**Output:**

```text
15
```

**Explanation:**

All elements are positive. Therefore, the entire array is valid because it contains zero non-positive elements.

The maximum valid subarray sum is **15**.

## Test Case 3

**Input:**

```text
5
-8 -1 -2 -3 -9
```

**Output:**

```text
-1
```

**Explanation:**

All elements are non-positive.

Although two non-positive elements are allowed, selecting the single element `-1` produces the maximum possible sum.

Therefore, the maximum valid subarray sum is **-1**.

## Test Case 4

**Input:**

```text
7
4 -1 5 0 6 -2 3
```

**Output:**

```text
14
```

**Explanation:**

The entire array contains three non-positive elements: `-1`, `0`, and `-2`.

Therefore, the entire array is invalid.

The maximum valid subarray is:

```text
[4, -1, 5, 0, 6]
```

This subarray contains exactly two non-positive elements.

Sum = 4 + (-1) + 5 + 0 + 6 = 14.

## Approach: Divide and Conquer

The array is recursively divided into two halves.

For each division, three possible maximum sums are calculated:

1. `leftMax`: Maximum valid subarray sum entirely within the left half.
2. `rightMax`: Maximum valid subarray sum entirely within the right half.
3. `crossMax`: Maximum valid subarray sum crossing the middle point.

The maximum among these three values is returned.

## Crossing Sum Calculation

The algorithm maintains six important variables:

### Left Side

- `leftZero`: Maximum left suffix sum containing zero non-positive elements.
- `leftOne`: Maximum left suffix sum containing exactly one non-positive element.
- `leftTwo`: Maximum left suffix sum containing exactly two non-positive elements.

### Right Side

- `rightZero`: Maximum right prefix sum containing zero non-positive elements.
- `rightOne`: Maximum right prefix sum containing exactly one non-positive element.
- `rightTwo`: Maximum right prefix sum containing exactly two non-positive elements.

## Valid Crossing Combinations

There are six possible valid crossing combinations.

| Variable | Calculation | Total Non-Positive Elements |
|---|---|---|
| `cross0` | `leftZero + rightZero` | 0 |
| `crossLeft` | `leftOne + rightZero` | 1 |
| `crossRight` | `leftZero + rightOne` | 1 |
| `crossTwoLeft` | `leftTwo + rightZero` | 2 |
| `crossTwoRight` | `leftZero + rightTwo` | 2 |
| `crossOneOne` | `leftOne + rightOne` | 2 |

Any combination containing more than two non-positive elements is invalid.

Finally, the maximum among the valid crossing sums is returned.

## Base Case

When `low == high`, the subarray contains only one element.

Since at most two non-positive elements are allowed, a single element is always valid.

Therefore, the function returns `vec[low]` directly.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(N log N) |
| Auxiliary Space | O(log N) |

## Key Concepts

- Divide and Conquer
- Recursive Problem Solving
- Modified Maximum Subarray
- Non-Positive Element Counting
- Crossing Subarray Calculation
- Multiple Crossing Combinations
- Left and Right Maximum Sums

## Source Code

[`09_at_most_two_non_positive.cpp`](09_at_most_two_non_positive.cpp)

---

**Algorithm:** Modified Maximum Subarray  
**Technique:** Divide and Conquer  
**Condition:** At Most Two Non-Positive Elements
