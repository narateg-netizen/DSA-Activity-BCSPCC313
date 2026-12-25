# 5. Threaded Binary Tree: Insertion and Inorder

**Topic:** Threaded Binary Trees

## Problem Statement
Build an in-threaded binary search tree and traverse it in inorder without recursion or a stack.

## Algorithm
1. Search for the insert position, stopping when the next link is a thread.
2. The new node inherits the parent's thread and threads back to the parent.
3. Start at the leftmost node.
4. Next node: follow the right thread, or else go to the leftmost node of the right subtree.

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
Inorder: 20 30 40 50 60 70 80
```

## Test Cases
**Test 1: PASS**

Input:
```
7 50 30 70 20 40 60 80
```
Expected and actual output:
```
Inorder: 20 30 40 50 60 70 80
```

**Test 2: PASS**

Input:
```
4 1 2 3 4
```
Expected and actual output:
```
Inorder: 1 2 3 4
```

**Test 3: PASS**

Input:
```
3 5 5 3
```
Expected and actual output:
```
Inorder: 3 5
```

## Complexity
- Time: Insert O(h); traversal O(n)
- Space: O(n) nodes, O(1) extra for traversal
