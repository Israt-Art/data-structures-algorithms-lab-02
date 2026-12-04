# 06. Modified Maximum Subarray Sum Using Divide and Conquer

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Maximum Subarray with at Most One Non-Positive Element

## Problem Statement

Given an array of N integers, find the maximum possible sum of a non-empty contiguous subarray, allowing **at most one non-positive element** (an element less than or equal to zero).

A valid subarray can contain:
- Zero non-positive elements.
- Exactly one non-positive element.

A subarray containing more than one non-positive element is not allowed.

Your task is to solve this problem using the **Divide and Conquer** approach.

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

Both contain exactly one non-positive element.

The full array is invalid because it contains two non-positive elements.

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

Therefore, the entire array is a valid subarray because it contains zero non-positive elements.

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

Every element is non-positive.

Since at most one non-positive element is allowed, the best valid subarray is a single-element subarray.

The maximum element is `-1`.

Therefore, the maximum valid sum is **-1**.

## Approach: Divide and Conquer

The array is divided into two halves recursively.

For each division, three possible answers are considered:

1. **Left Maximum:** Maximum valid subarray sum entirely within the left half.
2. **Right Maximum:** Maximum valid subarray sum entirely within the right half.
3. **Crossing Maximum:** Maximum valid subarray sum crossing the middle point.

The final answer is the maximum among these three values.

## Crossing Sum Calculation

To calculate the maximum crossing sum, the algorithm maintains four important variables:

### Left Side

- `leftZero`: Maximum sum containing zero non-positive elements.
- `leftOne`: Maximum sum containing exactly one non-positive element.

### Right Side

- `rightZero`: Maximum sum containing zero non-positive elements.
- `rightOne`: Maximum sum containing exactly one non-positive element.

The algorithm then considers three crossing possibilities:

| Case | Calculation | Meaning |
|---|---|---|
| Case 1 | `leftZero + rightZero` | No non-positive element |
| Case 2 | `leftOne + rightZero` | One on the left |
| Case 3 | `leftZero + rightOne` | One on the right |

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
- Non-Positive Element Counting
- Crossing Subarray
- Left and Right Maximum Sums
- Three Crossing Possibilities

## Source Code

[`09_modified_maximum_subarray.cpp`](09_modified_maximum_subarray.cpp)

---

**Algorithm:** Modified Maximum Subarray  
**Technique:** Divide and Conquer  
**Condition:** At Most One Non-Positive Element
