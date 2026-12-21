# 14. Fractional Knapsack Using Greedy Algorithm

**Algorithm:** Greedy Algorithm  
**Technique:** Sorting  
**Concept:** Fractional Knapsack Problem

## Problem Statement

Given `N` items, each with a weight and a value, and a knapsack with a maximum weight capacity `W`, find the maximum total value that can be obtained by selecting items.

In the **Fractional Knapsack** problem, an item can be divided into smaller parts. Therefore, you can take a whole item or only a fraction of it.

Your task is to choose items so that the total weight does not exceed the knapsack capacity and the total value is maximized.

## Input Format

- The first line contains an integer `N`, representing the number of items.
- The next `N` lines contain two values: the weight and the value of each item.
- The last line contains a number `W`, representing the maximum weight capacity of the knapsack.

## Output Format

For each selected item, print its item number, the weight taken, and the value earned.

Finally, print the maximum total profit.

## Test Case 1

**Input:**
```text
3
10 60
20 100
30 120
50
```

**Output:**
```text
item 2: 20.0 kg 100 taka
item 1: 10.0 kg 60 taka
item 3: 20.0kg 80.0taka
profit: 240 taka
```

**Explanation:**

The value-to-weight ratios are:

- Item 1: `60 / 10 = 6`
- Item 2: `100 / 20 = 5`
- Item 3: `120 / 30 = 4`

Items are selected in descending order of value-to-weight ratio.

- Take all 20 kg of Item 2 and earn 100 taka.
- Take all 10 kg of Item 1 and earn 60 taka.
- The remaining capacity is 20 kg, so take 20 kg of Item 3 and earn 80 taka.

Therefore, the maximum total profit is **240 taka**.

## Test Case 2

**Input:**
```text
3
5 30
10 40
15 45
10
```

**Output:**
```text
item 1: 5.0 kg 30 taka
item 2: 5.0kg 20.0taka
profit: 50 taka
```

**Explanation:**

Item 1 has the highest value-to-weight ratio, so it is selected first.

After taking Item 1, 5 kg of capacity remains. A fraction of Item 2 is taken to fill the remaining capacity.

Therefore, the maximum total profit is **50 taka**.

## Approach: Greedy Algorithm

The algorithm works in three main steps:

### 1. Calculate Value-to-Weight Ratio

- For each item, calculate `value / weight`.
- This ratio represents the value earned per unit of weight.

### 2. Sort Items

- Sort the items in descending order of their value-to-weight ratio.
- Items with a higher ratio are considered first.

### 3. Select Items

- If an item's full weight fits in the remaining capacity, take the whole item.
- Otherwise, take only the fraction that fits.
- Calculate the value earned from that fraction.
- Stop when the knapsack becomes full.

## Greedy Selection

A `compare()` function is used to sort the items.

- It compares two items based on their value-to-weight ratios.
- The item with the higher ratio comes first.

This greedy strategy helps maximize the total value because items that provide more value per unit of weight are selected first.

## Fractional Calculation

When the full item cannot fit in the remaining capacity:

- `taken` stores the remaining capacity.
- `fraction` is calculated by dividing `taken` by the item's total weight.
- `earned` is calculated by multiplying the fraction by the item's value.

The earned value is then added to the total profit.

## Complexity Analysis

| **Complexity** | **Value** |
| --- | --- |
| Time Complexity | O(N log N) |
| Space Complexity | O(N) |

The sorting operation takes `O(N log N)` time. The selection loop takes `O(N)` time. The item vector requires `O(N)` space.

## Key Concepts

- Greedy Algorithm
- Fractional Knapsack
- Sorting
- Value-to-Weight Ratio
- Structure (`struct`)
- Vectors
- Partial Item Selection

## Source Code

[`14_fractional_knapsack.cpp`](14_fractional_knapsack.cpp)

---

**Algorithm:** Fractional Knapsack  
**Technique:** Greedy Algorithm
