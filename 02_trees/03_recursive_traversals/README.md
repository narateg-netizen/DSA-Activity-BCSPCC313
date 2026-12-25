# 3. Recursive Tree Traversals

**Topic:** Trees and Tree Traversals

## Problem Statement
Given a binary tree as a level-order array (-1 = no node), print its preorder, inorder and postorder traversals.

## Algorithm
1. The children of index i are 2i+1 and 2i+2.
2. Preorder: visit, left, right.
3. Inorder: left, visit, right.
4. Postorder: left, right, visit.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n followed by n values.

Input:
```
7 1 2 3 4 5 6 7
```
Output:
```
Preorder: 1 2 4 5 3 6 7
Inorder: 4 2 5 1 6 3 7
Postorder: 4 5 2 6 7 3 1
```

## Test Cases
**Test 1: PASS**

Input:
```
7 1 2 3 4 5 6 7
```
Expected and actual output:
```
Preorder: 1 2 4 5 3 6 7
Inorder: 4 2 5 1 6 3 7
Postorder: 4 5 2 6 7 3 1
```

**Test 2: PASS**

Input:
```
3 1 -1 3
```
Expected and actual output:
```
Preorder: 1 3
Inorder: 1 3
Postorder: 3 1
```

**Test 3: PASS**

Input:
```
1 9
```
Expected and actual output:
```
Preorder: 9
Inorder: 9
Postorder: 9
```

## Complexity
- Time: O(n)
- Space: O(n) array, O(h) recursion
