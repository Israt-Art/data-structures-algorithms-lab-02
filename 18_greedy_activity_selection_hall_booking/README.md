# 18. Greedy Activity Selection for Hall Booking

**Algorithm:** Greedy Algorithm  
**Technique:** Sorting  
**Concept:** Activity Selection with Minimum Gap

## Problem Statement

A university has multiple clubs, and each club wants to book a common hall for its activities.

Each club provides:
- Club ID or name.
- Starting time of the activity.
- Duration of the activity.

The hall can be booked by only one club at a time. Additionally, after one activity finishes, the hall requires a minimum gap of `X` time units before another club can use it.

Your task is to select the maximum number of clubs that can book the hall without overlapping, while maintaining the required gap between activities.

## Input Format

- The first line contains an integer `N`, representing the total number of clubs.
- The next `N` lines contain:
  - Club ID or name.
  - Starting time of the activity.
  - Duration of the activity.
- The last line contains an integer `X`, representing the minimum required gap between two activities.

## Output Format

Print the IDs or names of the selected clubs under the heading:

`Chosen clubs:`

Each selected club is printed on a separate line.

## Test Case 1

**Input:**
```text
5
A 1 2
B 3 2
C 6 2
D 8 2
E 12 2
2
```

**Output:**
```text
Chosen clubs:
A
C
E
```

**Explanation:**

First, calculate the finishing time of each activity:

| Club | Start | Duration | Finish |
|---|---:|---:|---:|
| A | 1 | 2 | 3 |
| B | 3 | 2 | 5 |
| C | 6 | 2 | 8 |
| D | 8 | 2 | 10 |
| E | 12 | 2 | 14 |

The minimum required gap is `X = 2`.

Activities are sorted according to their finishing times.

Now select clubs using the Greedy approach:

1. Select Club A (1–3).
2. Club B cannot be selected because its starting time does not satisfy the required gap.
3. Select Club C (6–8).
4. Club D cannot be selected because it does not maintain the required gap.
5. Select Club E (12–14).

Therefore, the selected clubs are **A, C, and E**.

The maximum number of selected clubs is **3**.

## Approach: Greedy Algorithm

The algorithm works in three main steps:

### 1. Calculate Finishing Time

- Read the starting time and duration of each activity.
- Calculate the finishing time using:

`finish = start + duration`

- Store the club ID, starting time, and finishing time in a structure.

### 2. Sort Activities

- Sort all activities in ascending order of their finishing times.
- Activities that finish earlier are considered first.

### 3. Select Clubs

- Select the first activity because it finishes earliest.
- Check the remaining activities one by one.
- Select an activity only if its starting time is greater than or equal to the previous selected activity's finishing time plus the required gap `X`.
- Continue until all activities are checked.

## Greedy Selection

A function named `activityCompare()` is used to sort the activities.

- It compares two activities based on their finishing times.
- The activity with the earlier finishing time comes first.

This greedy strategy helps maximize the number of clubs that can use the hall.

## Activity Selection Condition

A new activity can be selected if:

`activities[i].start >= activities[lastSelected].finish + X`

This condition ensures that the required gap is maintained between two consecutive selected activities.

## Base Case

If the activity list is empty, the function returns without selecting any club.

Otherwise:

- Select the first activity.
- Store its index as the last selected activity.
- Check the remaining activities.

## Complexity Analysis

| **Complexity** | **Value** |
|---|---|
| Time Complexity | O(N log N) |
| Auxiliary Space | O(N) |

Here, `N` represents the total number of activities.

Sorting takes `O(N log N)` time, and selecting activities takes `O(N)` time.

The chosen-club vector requires up to `O(N)` additional space.

## Key Concepts

- Greedy Algorithm
- Activity Selection Problem
- Hall Booking
- Sorting
- Minimum Time Gap
- Non-overlapping Activities
- Structures (`struct`)
- Vectors
- Activity Scheduling

## Source Code

[`18_greedy_activity_selection_hall_booking.cpp`](18_greedy_activity_selection_hall_booking.cpp)

---

**Algorithm:** Greedy Activity Selection  
**Technique:** Greedy Algorithm
