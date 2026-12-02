# 01. Merge Sort Using Divide and Conquer

**Algorithm:** Merge Sort  
**Technique:** Divide and Conquer  
**Category:** Sorting Algorithms

## Problem Statement

Given an array of N integers, sort the elements in ascending order using the **Merge Sort** algorithm.

Merge Sort is a Divide and Conquer sorting algorithm that repeatedly divides an array into smaller subarrays, sorts them recursively, and then merges the sorted subarrays to produce the final sorted array.

## Sample Array

```text
[38, 27, 43, 3, 9, 82, 10]
```

## Expected Output

```text
[3, 9, 10, 27, 38, 43, 82]
```

## Approach: Divide and Conquer

The Merge Sort algorithm works in three main steps:

### 1. Divide

- Find the middle index of the array.
- Divide the array into two halves.
- Continue dividing each half recursively until every subarray contains only one element.

### 2. Conquer

- Recursively sort the left half.
- Recursively sort the right half.
- A single-element array is considered sorted.

### 3. Combine (Merge)

- Create two temporary arrays: `left` and `right`.
- Compare their elements one by one.
- Place the smaller element into the original array.
- Copy any remaining elements from either temporary array.
- Continue until the entire array is sorted.

## Base Case

When `low >= high`, the subarray contains only one element or is empty.

Therefore, the recursion stops by returning from the function.

## Complexity Analysis

| Complexity | Value |
|---|---|
| Best Case | O(N log N) |
| Average Case | O(N log N) |
| Worst Case | O(N log N) |
| Auxiliary Space | O(N) |

## Key Concepts

- Divide and Conquer
- Recursion
- Array Splitting
- Merging Sorted Arrays
- Temporary Arrays
- Base Case

## Source Code

[`01_merge_sort.cpp`](01_merge_sort.cpp)
