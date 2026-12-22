# 15. Greedy Multiple Fractional Knapsack

**Algorithm:** Greedy Algorithm  
**Technique:** Sorting  
**Concept:** Multiple Fractional Knapsack Problem

## Problem Statement

Given `N` items, each with a name, value, and weight, and `K` thieves with different knapsack capacities, distribute the available items among the thieves to maximize the total value stolen.

In the **Multiple Fractional Knapsack** problem, each thief can take a whole item or a fraction of an item. Once an item is taken by a thief, its remaining weight and value become available to the next thief.

Your task is to select items for each thief using the Greedy approach while maintaining the remaining items in the warehouse.

## Input Format

- The first line contains an integer `N`, representing the number of items.
- The next `N` lines contain the item name, value, and weight of each item.
- The next line contains an integer `K`, representing the total number of thieves.
- The last `K` lines contain the knapsack capacity of each thief.

## Output Format

- Print the name, weight taken, and value earned for each selected item.
- Print the total profit earned by each thief.
- Print the total number of thieves who stole from the warehouse.
- If any items remain, print their names, remaining weights, and remaining values.

## Test Case 1

**Input:**
```text
3
Gold 100 10
Silver 60 20
Bronze 120 30
3
15
20
10
```

**Output:**
```text
Taking Gold: 10.0 kg 100.0 taka
Taking Bronze: 5.0 kg 20.0 taka
Thief 1 profit: 120.0 taka

Taking Bronze: 20.0 kg 80.0 taka
Thief 2 profit: 80.0 taka

Taking Bronze: 5.0 kg 20.0 taka
Taking Silver: 5.0 kg 15.0 taka
Thief 3 profit: 35.0 taka

Total 3 thieves stole from the warehouse.
Still following items are left
Silver 15.0 kg 45.0 taka
```

**Explanation:**

First, calculate the value-to-weight ratio of each item:

- Gold: `100 / 10 = 10`
- Silver: `60 / 20 = 3`
- Bronze: `120 / 30 = 4`

After sorting in descending order of the ratio, the selection order becomes:

1. Gold
2. Bronze
3. Silver

**Thief 1:**

- Takes 10 kg of Gold and earns 100 taka.
- Takes 5 kg of Bronze and earns 20 taka.
- Total profit = 120 taka.

**Thief 2:**

- Takes 20 kg of the remaining Bronze.
- Earns 80 taka.
- Total profit = 80 taka.

**Thief 3:**

- Takes the remaining 5 kg of Bronze and earns 20 taka.
- Takes 5 kg of Silver and earns 15 taka.
- Total profit = 35 taka.

After all three thieves, 15 kg of Silver remains in the warehouse, worth 45 taka.

## Approach: Greedy Algorithm

The algorithm works in three main steps:

### 1. Calculate Value-to-Weight Ratio

- Calculate `value / weight` for every item.
- Store the ratio in the `ratio` variable.
- A higher ratio means more value per unit of weight.

### 2. Sort Items

- Sort all items in descending order of their value-to-weight ratio.
- Items with higher ratios are selected first.

### 3. Distribute Items Among Thieves

- Read the capacity of each thief.
- Start selecting items according to the sorted order.
- If an item fits completely, take the whole item.
- Otherwise, take only the available fraction.
- Update the remaining weight of each item.
- Calculate the profit of each thief.
- Continue until all thieves have been processed or no items remain.

## Greedy Selection

A `compare()` function is used to sort the items.

- It compares two items based on their value-to-weight ratios.
- The item with the higher ratio comes first.

This ensures that every thief gets items with higher value per unit of weight first.

## Fractional Calculation

When an item cannot fit completely into a thief's remaining capacity:

- `taken` stores the weight taken from the item.
- `earned` calculates the value earned from the selected weight.
- The item's remaining weight is updated.
- The remaining capacity of the thief is also updated.

The formula is:

`earned = taken * ratio`

## Remaining Items

After all thieves have finished:

- Check the remaining weight of every item.
- If an item still has weight available, calculate its remaining value.
- Display the remaining items in the warehouse.

If no items remain, the remaining-item section is not displayed.

## Complexity Analysis

| **Complexity** | **Value** |
| --- | --- |
| Time Complexity | O(N log N + K × N) |
| Space Complexity | O(N + K) |

Here, `N` represents the number of items and `K` represents the number of thieves.

Sorting takes `O(N log N)` time, while processing the items for all thieves takes at most `O(K × N)` time.

## Key Concepts

- Greedy Algorithm
- Multiple Fractional Knapsack
- Sorting
- Value-to-Weight Ratio
- Structures (`struct`)
- Vectors
- Multiple Thieves
- Fractional Item Selection
- Remaining Inventory Management

## Source Code

[`Greedy_Multiple_Fractional_Knapsack.cpp`](Greedy_Multiple_Fractional_Knapsack.cpp)

---

**Algorithm:** Multiple Fractional Knapsack  
**Technique:** Greedy Algorithm
