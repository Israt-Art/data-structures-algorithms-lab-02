# 05. Maximum Subarray Sum Using Divide and Conquer

**Algorithm:** Divide and Conquer  
**Technique:** Recursion  
**Concept:** Maximum Subarray Problem

## Problem Statement

Given an array of N integers, find the maximum possible sum of a non-empty contiguous subarray.

A subarray is a continuous sequence of elements selected from the original array.

Your task is to solve this problem using the **Divide and Conquer** approach.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the maximum subarray sum.

## Sample Input

```text
9
-2 1 -3 4 -1 2 1 -5 4
```

## Sample Output

```text
6
```

## Explanation

Given array:

```text
[-2, 1, -3, 4, -1, 2, 1, -5, 4]
```

The maximum-sum contiguous subarray is:

```text
[4, -1, 2, 1]
```

Its sum is:

```text
4 + (-1) + 2 + 1 = 6
```

Therefore, the maximum subarray sum is **6**.

## Approach: Divide and Conquer

The array is divided into two halves recursively.

For each division, we calculate three possible maximum sums:

1. **Left Maximum:** Maximum subarray sum entirely within the left half.
2. **Right Maximum:** Maximum subarray sum entirely within the right half.
3. **Crossing Maximum:** Maximum subarray sum that crosses the middle point.

The crossing sum is calculated by:

- Finding the maximum suffix sum of the left half.
- Finding the maximum prefix sum of the right half.
- Adding these two values.

Finally, the maximum among these three values is returned.

## Base Case

When the subarray contains only one element (`low == high`), return that element.

## Complexity Analysis

- **Time Complexity:** O(N log N)
- **Auxiliary Space Complexity:** O(N) including temporary merge-independent storage? 

## Key Concepts

- Divide and Conquer
- Recursive Problem Solving
- Maximum Prefix Sum
- Maximum Suffix Sum
- Crossing Subarray

## Source Code

[`07_maximum_subarray_sum.cpp`](07_maximum_subarray_sum.cpp)
