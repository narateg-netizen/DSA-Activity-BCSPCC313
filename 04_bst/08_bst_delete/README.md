# 8. BST Deletion

**Topic:** Binary Search Trees

## Problem Statement
Delete a given key from a binary search tree and print the remaining keys in inorder.

## Algorithm
1. Locate the key.
2. If it has at most one child, replace the node with that child.
3. If it has two children, copy the inorder successor's key and delete the successor.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n, n keys, then the key to delete.

Input:
```
7 50 30 70 20 40 60 80 50
```
Output:
```
After deletion: 20 30 40 60 70 80
```

## Test Cases
**Test 1: PASS**

Input:
```
7 50 30 70 20 40 60 80 50
```
Expected and actual output:
```
After deletion: 20 30 40 60 70 80
```

**Test 2: PASS**

Input:
```
3 10 5 15 5
```
Expected and actual output:
```
After deletion: 10 15
```

**Test 3: PASS**

Input:
```
2 1 2 9
```
Expected and actual output:
```
After deletion: 1 2
```

## Complexity
- Time: O(h) deletion: O(log n) average, O(n) worst
- Space: O(n) tree, O(h) recursion
