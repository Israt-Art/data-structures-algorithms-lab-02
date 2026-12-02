# 03. Multi-Key Sorting Using Merge Sort

**Algorithm:** Merge Sort  
**Technique:** Divide and Conquer  
**Concept:** Multi-Key Sorting

## Problem Statement

Given N players, each having a name and a score, sort the players according to the following conditions:

1. Sort the players in descending order of their scores (higher score comes first).
2. If two or more players have the same score, sort them in ascending alphabetical order of their names (A to Z).

The sorting must be implemented using the **Merge Sort algorithm**.

## Input Format

- The first line contains an integer N, representing the number of players.
- The next N lines contain the name and score of each player.

## Output Format

Print the sorted list of players, displaying each player's name and score on a separate line.

## Sample Input

```text
5
Rahim 85
Karim 92
Sakib 85
Nabil 92
Hasan 78
```

## Sample Output

```text
Nabil 92
Karim 92
Rahim 85
Sakib 85
Hasan 78
```

## Explanation

The players are sorted based on two keys:

**Primary Key: Score (Descending Order)**

- Players with higher scores appear first.
- Therefore, players scoring 92 come before players scoring 85 and 78.

**Secondary Key: Name (Ascending Order)**

- When two players have equal scores, their names are compared alphabetically.
- Among players scoring 92, Karim and Nabil are sorted as Nabil, Karim? 

Correction: Alphabetically, Karim comes before Nabil.

The correct sorted output is:

```text
Karim 92
Nabil 92
Rahim 85
Sakib 85
Hasan 78
```

## Approach: Divide and Conquer

1. Divide the player array into two halves.
2. Recursively sort the left half.
3. Recursively sort the right half.
4. Merge the two sorted halves using the multi-key comparison conditions.
5. During merging:
   - Compare scores first in descending order.
   - If scores are equal, compare names in ascending alphabetical order.

## Complexity Analysis

- **Time Complexity:** O(N log N)
- **Auxiliary Space Complexity:** O(N)

## Key Concept

Multi-key sorting means sorting records using more than one condition.

In this problem:
- First priority: Score (Descending)
- Second priority: Name (Ascending)

The comparison condition is implemented inside the merge function.

## Source Code

[`05_multi_key_sort.cpp`](05_multi_key_sort.cpp)
