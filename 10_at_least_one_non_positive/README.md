# 10. Maximum Subarray Sum with At Least One Non-Positive Element

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Modified Maximum Subarray Problem

## Problem Statement

Given an array of N integers, find the maximum possible sum of a non-empty contiguous subarray containing **at least one non-positive element**.

A non-positive element is an element whose value is less than or equal to zero.

A valid subarray must contain:

- Exactly one non-positive element.
- Two non-positive elements.
- Three or more non-positive elements.

A subarray containing only positive elements is not allowed.

Your task is to solve this problem using the **Divide and Conquer** approach.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the maximum valid subarray sum.

If no valid subarray exists, print `No valid subarray`.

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

The entire array contains two non-positive elements: `-1` and `-5`.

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
No valid subarray
```

**Explanation:**

All elements are positive.

Therefore, no subarray contains a non-positive element.

Hence, no valid subarray exists.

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

Every non-empty subarray is valid because each contains at least one non-positive element.

The maximum possible sum is obtained from the single-element subarray `[-1]`.

Therefore, the maximum valid sum is **-1**.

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

The entire array is a valid subarray.

However, the maximum valid subarray is:

`[4, -1, 5, 0, 6]`

Sum = 4 + (-1) + 5 + 0 + 6 = 14.

Therefore, the maximum valid sum is **14**.

## Approach: Divide and Conquer

The array is recursively divided into two halves.

For each division, three possible maximum sums are considered:

1. **Left Maximum:** Maximum valid subarray sum entirely within the left half.
2. **Right Maximum:** Maximum valid subarray sum entirely within the right half.
3. **Crossing Maximum:** Maximum valid subarray sum crossing the middle point.

The maximum among these three values is returned.

## Crossing Sum Calculation

The algorithm maintains four important variables:

### Left Side

- `leftZero`: Maximum left suffix sum containing zero non-positive elements.
- `leftOneOrMore`: Maximum left suffix sum containing at least one non-positive element.

### Right Side

- `rightZero`: Maximum right prefix sum containing zero non-positive elements.
- `rightOneOrMore`: Maximum right prefix sum containing at least one non-positive element.

## Valid Crossing Combinations

Three crossing possibilities are considered:

| Case | Calculation | Meaning |
|---|---|---|
| `crossLeft` | `leftOneOrMore + rightZero` | At least one non-positive element on the left |
| `crossRight` | `leftZero + rightOneOrMore` | At least one non-positive element on the right |
| `crossBoth` | `leftOneOrMore + rightOneOrMore` | At least one on both sides |

The combination `leftZero + rightZero` is invalid because it contains no non-positive elements.

Finally, the maximum valid crossing sum is returned.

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
- Recursive Problem Solving
- Modified Maximum Subarray
- Non-Positive Element Counting
- Left and Right Maximum Sums
- Crossing Subarray Calculation

## Source Code

[`10_at_least_one_non_positive.cpp`](10_at_least_one_non_positive.cpp)

---

**Algorithm:** Modified Maximum Subarray  
**Technique:** Divide and Conquer  
**Condition:** At Least One Non-Positive Element
