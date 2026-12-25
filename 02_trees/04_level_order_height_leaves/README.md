# 4. Level Order, Height and Leaf Count

**Topic:** Trees and Tree Traversals

## Problem Statement
Given a binary tree as a level-order array (-1 = no node), print the level order traversal, height (in nodes) and number of leaves.

## Algorithm
1. Put the root in a queue.
2. Remove a node, print it and add its existing children; repeat until the queue is empty.
3. Height = 0 for no node, else 1 + max of the subtree heights.
4. A node with no children counts as one leaf; add the leaves of both subtrees.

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
Level order: 1 2 3 4 5 6 7
Height: 3
Leaf nodes: 4
```

## Test Cases
**Test 1: PASS**

Input:
```
7 1 2 3 4 5 6 7
```
Expected and actual output:
```
Level order: 1 2 3 4 5 6 7
Height: 3
Leaf nodes: 4
```

**Test 2: PASS**

Input:
```
3 1 2 -1
```
Expected and actual output:
```
Level order: 1 2
Height: 2
Leaf nodes: 1
```

**Test 3: PASS**

Input:
```
0
```
Expected and actual output:
```
Level order:
Height: 0
Leaf nodes: 0
```

## Complexity
- Time: O(n)
- Space: O(n)
