# 02. Inversion Count

**Algorithm:** Merge Sort  
**Technique:** Divide and Conquer

## Problem Statement

Given an array of N integers, count the total number of inversions in the array using the Divide and Conquer approach.

An inversion is a pair of indices `(i, j)` such that:

- `i < j`
- `arr[i] > arr[j]`

In other words, an inversion occurs when a larger element appears before a smaller element.

## Input Format

- The first line contains an integer N, representing the size of the array.
- The second line contains N space-separated integers.

## Output Format

Print a single integer representing the total number of inversions.

## Sample Input

```text
4
5 3 8 2
```

## Sample Output

```text
4
```

## Explanation

Given array: `[5, 3, 8, 2]`

The inversion pairs are:

1. (5, 3)
2. (5, 2)
3. (3, 2)
4. (8, 2)

Therefore, the total number of inversions is **4**.

After sorting, the array becomes:

`[2, 3, 5, 8]`

## Approach: Divide and Conquer

1. Divide the array into two halves.
2. Recursively count inversions in the left half.
3. Recursively count inversions in the right half.
4. Count cross inversions during the merge operation.
5. Add the three counts to obtain the final answer.

## Complexity Analysis

- Time Complexity: O(N log N)
- Auxiliary Space Complexity: O(N)

## Source Code

[`03_inversion_count.cpp`](03_inversion_count.cpp)
