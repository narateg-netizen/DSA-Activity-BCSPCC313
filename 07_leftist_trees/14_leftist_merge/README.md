# 14. Leftist Tree: Merging Two Heaps

**Topic:** Leftist Trees

## Problem Statement
Merge two min leftist trees and print the new root and all keys in ascending order.

## Algorithm
1. Build both leftist trees.
2. Compare roots and keep the smaller.
3. Recursively merge its right subtree with the other tree.
4. Restore the leftist property and update s-values.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: m and m keys, then n and n keys.

Input:
```
3 5 15 25 3 2 12 22
```
Output:
```
Root: 2
Sorted: 2 5 12 15 22 25
```

## Test Cases
**Test 1: PASS**

Input:
```
3 5 15 25 3 2 12 22
```
Expected and actual output:
```
Root: 2
Sorted: 2 5 12 15 22 25
```

**Test 2: PASS**

Input:
```
0 2 4 3
```
Expected and actual output:
```
Root: 3
Sorted: 3 4
```

**Test 3: PASS**

Input:
```
0 0
```
Expected and actual output:
```
Heap is empty
```

## Complexity
- Time: Merge O(log m + log n); building and printing O(N log N)
- Space: O(m + n)
