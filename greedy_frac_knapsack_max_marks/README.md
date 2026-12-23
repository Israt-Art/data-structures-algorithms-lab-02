# Greedy Fractional Knapsack for Maximum Marks

**Algorithm:** Greedy Algorithm  
**Technique:** Sorting  
**Concept:** Fractional Knapsack and Maximum Marks Optimization

## Problem Statement

Given `N` questions in an exam, each question has a specific mark and requires a certain amount of time to complete.

A student has a total time limit `T` and wants to achieve the maximum possible marks.

The student can also answer questions together with a friend, where the available total time is `2 × T`.

In this problem, a question can be partially completed. Therefore, the student can earn marks according to the fraction of the question completed.

Your task is to calculate:

1. The maximum marks a student can achieve by answering alone.
2. The maximum marks a student can achieve by answering with a friend.

## Input Format

- The first line contains three values: `M`, `T`, and `N`.
- `M` represents the total available marks.
- `T` represents the available time for answering alone.
- `N` represents the total number of questions.
- The next `N` lines contain two values: the marks and time required for each question.

## Output Format

- Print the maximum marks obtained by answering alone.
- Show the percentage of each question completed and the marks earned.
- Print the maximum marks obtained by answering with a friend.

## Test Case 1

**Input:**
```text
100 5 3
30 2
40 4
30 3
```

**Output:**
```text
Answering alone:
ques 1 100% done -- 30 marks
ques 3 100% done -- 30 marks
Maximum 60 marks answering alone

Maximum 70 marks answering with a friend
```

**Explanation:**

First, calculate the marks-to-time ratio of each question:

- Question 1: `30 / 2 = 15`
- Question 2: `40 / 4 = 10`
- Question 3: `30 / 3 = 10`

Questions are sorted in descending order of their marks-to-time ratio.

**Answering Alone:**

The student has 5 minutes.

- Completes Question 1 in 2 minutes and earns 30 marks.
- Completes Question 3 in 3 minutes and earns 30 marks.

Total time = 5 minutes.

Maximum marks = **60**.

**Answering With a Friend:**

The available time becomes:

`2 × 5 = 10 minutes`

- Completes Question 1 and earns 30 marks.
- Completes Question 3 and earns 30 marks.
- Uses the remaining 5 minutes to complete Question 2, earning 10 marks.

Maximum marks = **70**.

## Approach: Greedy Algorithm

The algorithm works in three main steps:

### 1. Calculate Marks-to-Time Ratio

- Calculate `marks / time` for every question.
- Store the result in the `ratio` variable.
- A higher ratio means more marks can be earned in less time.

### 2. Sort Questions

- Sort all questions in descending order of their marks-to-time ratio.
- Questions with higher ratios are considered first.

### 3. Calculate Maximum Marks

The algorithm calculates maximum marks in two different situations:

**Answering Alone:**

- Use the original available time `T`.
- Select questions according to their sorted order.
- If a question can be completed within the remaining time, complete it fully.
- Otherwise, complete only a fraction of it.
- Calculate the marks earned from that fraction.

**Answering With a Friend:**

- Double the available time using `2 × T`.
- Select questions using the same sorted order.
- Calculate the maximum possible marks within the extended time.

## Greedy Selection

A `compare()` function is used to sort the questions.

- It compares two questions based on their marks-to-time ratios.
- The question with the higher ratio comes first.

This greedy strategy helps maximize marks by prioritizing questions that provide more marks per unit of time.

## Fractional Calculation

When a question cannot be completed fully within the remaining time:

- `frac` stores the fraction of the question that can be completed.
- `earned` calculates the marks obtained from that fraction.
- The remaining time becomes zero after the partial question is completed.

The formulas are:

`frac = remaining_time / question_time`

`earned = frac × question_marks`

The completion percentage is:

`percentage = frac × 100`

## Complexity Analysis

| **Complexity** | **Value** |
| --- | --- |
| Time Complexity | O(N log N) |
| Space Complexity | O(N) |

Sorting the questions takes `O(N log N)` time. Both mark-calculation loops take `O(N)` time.

The vector used to store the questions requires `O(N)` space.

## Key Concepts

- Greedy Algorithm
- Fractional Knapsack
- Sorting
- Marks-to-Time Ratio
- Structures (`struct`)
- Vectors
- Partial Question Completion
- Maximum Marks Optimization
- Time Management

## Source Code

[`greedy_frac_knapsack_max_marks.cpp`](greedy_frac_knapsack_max_marks.cpp)

---

**Algorithm:** Fractional Knapsack for Maximum Marks  
**Technique:** Greedy Algorithm
