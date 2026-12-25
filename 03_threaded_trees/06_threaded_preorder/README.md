# 6. Threaded Binary Tree: Preorder Traversal

**Topic:** Threaded Binary Trees

## Problem Statement
Traverse an in-threaded binary search tree in preorder without recursion or a stack.

## Algorithm
1. Build the threaded tree and visit the root.
2. If a left child exists, move to it; otherwise, if a right child exists, move to it.
3. At a leaf, follow right threads upward until a node with a real right child is found.
4. Move to that right child; stop when the link is NULL.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n followed by n keys.

Input:
```
7 50 30 70 20 40 60 80
```
Output:
```
Preorder: 50 30 20 40 70 60 80
```

## Test Cases
**Test 1: PASS**

Input:
```
7 50 30 70 20 40 60 80
```
Expected and actual output:
```
Preorder: 50 30 20 40 70 60 80
```

**Test 2: PASS**

Input:
```
3 3 2 1
```
Expected and actual output:
```
Preorder: 3 2 1
```

**Test 3: PASS**

Input:
```
1 8
```
Expected and actual output:
```
Preorder: 8
```

## Complexity
- Time: Insert O(h); traversal O(n)
- Space: O(n) nodes, O(1) extra for traversal
