# 2. Circular Queue

**Topic:** Stack and Queue Applications

## Problem Statement
Simulate a circular queue of size 5 with enqueue, dequeue and display, handling overflow and underflow.

## Algorithm
1. Keep the front index and element count.
2. Enqueue: if count = N report overflow, else store at (front+count) mod N.
3. Dequeue: if count = 0 report underflow, else remove q[front] and set front = (front+1) mod N.
4. Display count elements starting from front.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: Commands: 1 x (enqueue), 2 (dequeue), 3 (display), 0 (exit).

Input:
```
1 10 1 20 2 3 0
```
Output:
```
Deleted 10
20
```

## Test Cases
**Test 1: PASS**

Input:
```
1 10 1 20 2 3 0
```
Expected and actual output:
```
Deleted 10
20
```

**Test 2: PASS**

Input:
```
2 0
```
Expected and actual output:
```
Queue Underflow
```

**Test 3: PASS**

Input:
```
1 1 1 2 1 3 1 4 1 5 1 6 3 0
```
Expected and actual output:
```
Queue Overflow
1 2 3 4 5
```

## Complexity
- Time: O(1) enqueue/dequeue, O(N) display
- Space: O(N)
