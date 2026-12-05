# 07. Maximum Subarray Sum with At Most One Negative Element

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Modified Maximum Subarray Problem

## Problem Statement

Given an array of N integers, find the maximum possible sum of a non-empty contiguous subarray containing **at most one negative element**.

A valid subarray may contain:
- Zero negative elements.
- Exactly one negative element.

A subarray containing more than one negative element is not allowed.

Your task is to solve this problem using the **Divide and Conquer** approach.

**Note:** Zero is not considered a negative element. Only elements strictly less than zero are counted.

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
8
```

**Explanation:**

Two valid subarrays produce the maximum sum:

- `[2, -1, 3, 4]` → Sum = 8
- `[3, 4, -5, 6]` → Sum = 8

Both contain exactly one negative element.

The entire array is invalid because it contains two negative elements.

Therefore, the maximum valid sum is **8**.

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

All elements are positive.

Therefore, the entire array is a valid subarray containing zero negative elements.

Sum = 1 + 2 + 3 + 4 + 5 = 15.

The maximum valid sum is **15**.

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

All elements are negative.

Since at most one negative element is allowed, the best valid subarray is a single-element subarray.

The maximum element is `-1`.

Therefore, the maximum valid sum is **-1**.

## Approach: Divide and Conquer

The array is divided into two halves recursively.

For each division, three possible maximum sums are considered:

1. **Left Maximum:** Maximum valid subarray sum entirely within the left half.
2. **Right Maximum:** Maximum valid subarray sum entirely within the right half.
3. **Crossing Maximum:** Maximum valid subarray sum crossing the middle point.

The final answer is the maximum among these three values.

## Crossing Sum Calculation

To calculate the maximum crossing sum, the algorithm maintains four variables:

### Left Side

- `leftZero`: Maximum sum containing zero negative elements.
- `leftOne`: Maximum sum containing exactly one negative element.

### Right Side

- `rightZero`: Maximum sum containing zero negative elements.
- `rightOne`: Maximum sum containing exactly one negative element.

Three crossing possibilities are considered:

| Case | Calculation | Meaning |
|---|---|---|
| Case 1 | `leftZero + rightZero` | No negative element |
| Case 2 | `leftOne + rightZero` | One negative on the left |
| Case 3 | `leftZero + rightOne` | One negative on the right |

Finally, the maximum valid crossing sum is returned.

## Base Case

When `low == high`, the subarray contains only one element.

Therefore, the function returns that element directly.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(N log N) |
| Auxiliary Space | O(log N) |

## Key Concepts

- Divide and Conquer
- Recursive Problem Solving
- Maximum Subarray Sum
- Negative Element Counting
- Crossing Subarray
- Left and Right Maximum Sums

## Source Code

[`07_at_most_one_negative.cpp`](07_at_most_one_negative.cpp)

---

**Algorithm:** Modified Maximum Subarray  
**Technique:** Divide and Conquer  
**Condition:** At Most One Negative Element
