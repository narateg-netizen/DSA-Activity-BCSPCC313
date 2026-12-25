# 7. BST Insertion and Search

**Topic:** Binary Search Trees

## Problem Statement
Insert keys into a binary search tree, print it in inorder and search for a given key.

## Algorithm
1. Insert smaller keys to the left and larger keys to the right; ignore duplicates.
2. Print the inorder traversal (sorted order).
3. Search by comparing and moving left or right until found or NULL.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n, n keys, then the key to search.

Input:
```
5 50 30 70 20 40 40
```
Output:
```
Inorder: 20 30 40 50 70
40 Found
```

## Test Cases
**Test 1: PASS**

Input:
```
5 50 30 70 20 40 40
```
Expected and actual output:
```
Inorder: 20 30 40 50 70
40 Found
```

**Test 2: PASS**

Input:
```
3 10 5 15 99
```
Expected and actual output:
```
Inorder: 5 10 15
99 Not Found
```

**Test 3: PASS**

Input:
```
0 4
```
Expected and actual output:
```
Inorder:
4 Not Found
```

## Complexity
- Time: Insert/search O(h): O(log n) average, O(n) worst; inorder O(n)
- Space: O(n)
