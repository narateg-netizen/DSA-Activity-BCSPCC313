# 9. Breadth First Search

**Topic:** Graphs and Graph Traversals

## Problem Statement
Perform BFS on an undirected graph from a source vertex (up to 50 vertices).

## Algorithm
1. Store the graph in an adjacency matrix.
2. Mark the source visited and enqueue it.
3. Dequeue a vertex and print it.
4. Mark and enqueue all unvisited neighbours; repeat until the queue is empty.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: V E, then E edges, then the source.

Input:
```
5 4 0 1 0 2 1 3 2 4 0
```
Output:
```
BFS: 0 1 2 3 4
```

## Test Cases
**Test 1: PASS**

Input:
```
5 4 0 1 0 2 1 3 2 4 0
```
Expected and actual output:
```
BFS: 0 1 2 3 4
```

**Test 2: PASS**

Input:
```
4 2 0 1 2 3 2
```
Expected and actual output:
```
BFS: 2 3
```

**Test 3: PASS**

Input:
```
1 0 0
```
Expected and actual output:
```
BFS: 0
```

## Complexity
- Time: O(V^2) with adjacency matrix
- Space: O(V^2)
