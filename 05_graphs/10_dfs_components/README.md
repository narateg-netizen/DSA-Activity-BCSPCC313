# 10. DFS and Connected Components

**Topic:** Graphs and Graph Traversals

## Problem Statement
Use DFS to list the connected components of an undirected graph (up to 50 vertices).

## Algorithm
1. Mark all vertices unvisited.
2. For each unvisited vertex, start a new component.
3. DFS: mark and print the vertex, then recurse on unvisited neighbours.
4. Count the number of DFS starts.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: V E, then E edges.

Input:
```
5 3 0 1 1 2 3 4
```
Output:
```
Component 1: 0 1 2
Component 2: 3 4
Total components: 2
```

## Test Cases
**Test 1: PASS**

Input:
```
5 3 0 1 1 2 3 4
```
Expected and actual output:
```
Component 1: 0 1 2
Component 2: 3 4
Total components: 2
```

**Test 2: PASS**

Input:
```
3 0
```
Expected and actual output:
```
Component 1: 0
Component 2: 1
Component 3: 2
Total components: 3
```

**Test 3: PASS**

Input:
```
4 3 0 2 2 1 1 3
```
Expected and actual output:
```
Component 1: 0 2 1 3
Total components: 1
```

## Complexity
- Time: O(V^2) with adjacency matrix
- Space: O(V^2)
