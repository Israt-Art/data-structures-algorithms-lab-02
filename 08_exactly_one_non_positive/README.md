# 08. Maximum Subarray Sum with Exactly One Non-Positive Element

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Modified Maximum Subarray Problem

## Problem Statement

Given an array of N integers, find the maximum possible sum of a non-empty contiguous subarray containing **exactly one non-positive element**.

A non-positive element is an element whose value is less than or equal to zero.

A valid subarray must satisfy the following conditions:

- It must contain exactly one non-positive element.
- A subarray containing only positive elements is not allowed.
- A subarray containing two or more non-positive elements is not allowed.

The problem must be solved using the **Divide and Conquer** approach.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the maximum valid subarray sum.

If no valid subarray exists, print `No valid subarray`.

## Test Case 1

**Input:**

```
6
2 -1 3 4 -5 6
```

**Output:**

```
8
```

**Explanation:**

The following subarrays contain exactly one non-positive element:

- `[2, -1, 3, 4]` → Sum = 8
- `[3, 4, -5, 6]` → Sum = 8

Therefore, the maximum valid subarray sum is **8**.

## Test Case 2

**Input:**

```
5
1 2 3 4 5
```

**Output:**

```
No valid subarray
```

**Explanation:**

All elements are positive. No subarray contains exactly one non-positive element.

## Test Case 3

**Input:**

```
5
-8 -1 -2 -3 -9
```

**Output:**

```
-1
```

**Explanation:**

All elements are non-positive. Therefore, only single-element subarrays are valid.

The maximum valid subarray is `[-1]`.

## Test Case 4

**Input:**

```
5
2 3 0 4 5
```

**Output:**

```
14
```

**Explanation:**

The entire array contains exactly one non-positive element, which is zero.

Sum = 2 + 3 + 0 + 4 + 5 = 14.

## Approach: Divide and Conquer

The array is recursively divided into two halves.

For each division, three possible answers are considered:

1. `leftMax`: Maximum valid subarray sum entirely within the left half.
2. `rightMax`: Maximum valid subarray sum entirely within the right half.
3. `crossMax`: Maximum valid subarray sum crossing the middle point.

The maximum among these three values is returned.

## Crossing Sum Calculation

The algorithm maintains four variables:

| Variable | Description |
|---|---|
| `leftZero` | Maximum left suffix sum with zero non-positive elements |
| `leftOne` | Maximum left suffix sum with exactly one non-positive element |
| `rightZero` | Maximum right prefix sum with zero non-positive elements |
| `rightOne` | Maximum right prefix sum with exactly one non-positive element |

Only two crossing combinations are valid:

| Case | Calculation | Meaning |
|---|---|---|
| `crossLeft` | `leftOne + rightZero` | Exactly one non-positive element on the left |
| `crossRight` | `leftZero + rightOne` | Exactly one non-positive element on the right |

The combination `leftZero + rightZero` is invalid because the subarray must contain exactly one non-positive element.

## Base Case

When `low == high`:

- If `vec[low] <= 0`, return `vec[low]`.
- Otherwise, return `INT_MIN` to represent an invalid subarray.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(N log N) |
| Auxiliary Space | O(log N) |

## Key Concepts

- Divide and Conquer
- Recursion
- Modified Maximum Subarray
- Non-Positive Element Counting
- Conditional Base Case
- Crossing Subarray Calculation

## Source Code

[`08_exactly_one_non_positive.cpp`](08_exactly_one_non_positive.cpp)

---

**Algorithm:** Modified Maximum Subarray  
**Technique:** Divide and Conquer  
**Condition:** Exactly One Non-Positive Element
