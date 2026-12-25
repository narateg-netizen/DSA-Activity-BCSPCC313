# 13. Leftist Tree: Insert and Delete Minimum

**Topic:** Leftist Trees

## Problem Statement
Build a min leftist tree by repeated insertion, delete the minimum and print the remaining keys in priority order.

## Algorithm
1. Insert by merging the heap with a one-node heap.
2. Merge: keep the smaller root and merge its right subtree with the other heap.
3. Swap children if the left s-value is smaller than the right; set s = 1 + s(right).
4. Delete minimum by merging the root's two subtrees.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n followed by n keys.

Input:
```
5 40 10 30 20 50
```
Output:
```
Deleted min: 10
Remaining in order: 20 30 40 50
```

## Test Cases
**Test 1: PASS**

Input:
```
5 40 10 30 20 50
```
Expected and actual output:
```
Deleted min: 10
Remaining in order: 20 30 40 50
```

**Test 2: PASS**

Input:
```
1 7
```
Expected and actual output:
```
Deleted min: 7
Remaining in order:
```

**Test 3: PASS**

Input:
```
0
```
Expected and actual output:
```
Heap is empty
```

## Complexity
- Time: Insert and delete-min O(log n); printing all O(n log n)
- Space: O(n)
