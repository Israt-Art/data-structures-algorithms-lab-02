# 17. Activity Selection Using Greedy Algorithm

**Algorithm:** Greedy Algorithm  
**Technique:** Sorting  
**Concept:** Activity Selection Problem

## Problem Statement

Given a set of activities, each with a start time and a finish time, select the maximum number of activities that can be performed by a single person.

A person can perform only one activity at a time. Therefore, the selected activities must not overlap.

Your task is to find the maximum number of non-overlapping activities using the **Greedy Algorithm**.

## Input Format

This program uses a predefined list of activities inside the source code.

Each activity contains:

- `start`: The starting time of the activity.
- `finish`: The finishing time of the activity.

## Output Format

Print a single integer representing the maximum number of non-overlapping activities that can be selected.

## Test Case 1

**Input (Predefined Activities):**
```text
{5, 9}
{1, 2}
{3, 4}
{0, 6}
{5, 7}
{8, 9}
```

**Output:**
```text
4
```

**Explanation:**

First, sort all activities according to their finishing times.

Sorted activities:

```text
{1, 2}
{3, 4}
{0, 6}
{5, 7}
{5, 9}
{8, 9}
```

Now select activities using the Greedy approach:

1. Select `{1, 2}` because it finishes first.
2. Select `{3, 4}` because its start time is greater than or equal to the previous finish time.
3. Select `{5, 7}` because it does not overlap with the previous activity.
4. Select `{8, 9}` because it starts after the previous activity finishes.

Therefore, the maximum number of selected activities is **4**.

## Approach: Greedy Algorithm

The algorithm works in three main steps:

### 1. Sort Activities

- Sort all activities in ascending order of their finishing times.
- Activities that finish earlier are considered first.

### 2. Select the First Activity

- Select the activity that finishes earliest.
- Set its index as the last selected activity.
- Initialize the activity count to `1`.

### 3. Select Remaining Activities

- Check the remaining activities one by one.
- If an activity's start time is greater than or equal to the finish time of the last selected activity, select it.
- Increase the activity count.
- Update the last selected activity.
- Continue until all activities are checked.

## Greedy Selection

A function named `activityCompare()` is used to sort the activities.

- It compares two activities based on their finishing times.
- The activity with the earlier finishing time comes first.

This greedy strategy helps select the maximum number of non-overlapping activities.

## Activity Selection Condition

An activity can be selected if:

`activities[i].start >= activities[lastSelected].finish`

This condition ensures that the newly selected activity does not overlap with the previously selected activity.

## Base Case

If the activity list is empty, the function returns `0`.

Otherwise:

- Select the first activity.
- Initialize the count to `1`.
- Continue checking the remaining activities.

## Complexity Analysis

| **Complexity** | **Value** |
| --- | --- |
| Time Complexity | O(N log N) |
| Auxiliary Space | O(log N) |

Here, `N` represents the total number of activities.

Sorting takes `O(N log N)` time, and selecting activities takes `O(N)` time.

The sorting implementation may require `O(log N)` auxiliary stack space.

## Key Concepts

- Greedy Algorithm
- Activity Selection Problem
- Sorting
- Non-overlapping Activities
- Structures (`struct`)
- Vectors
- Activity Scheduling
- Maximum Activity Selection

## Source Code

[`17_activity_selection.cpp`](17_activity_selection.cpp)

---

**Algorithm:** Activity Selection  
**Technique:** Greedy Algorithm
