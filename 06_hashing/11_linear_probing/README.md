# 11. Hashing with Linear Probing

**Topic:** Hashing

## Problem Statement
Insert integer keys into a hash table of size 10 using h(k) = k mod 10 and linear probing.

## Algorithm
1. Compute h = k mod 10.
2. Probe (h+i) mod 10 for i = 0 to 9 until an empty slot is found.
3. Store the key, or report that the table is full.
4. Print the table.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n followed by n keys.

Input:
```
4 23 43 13 27
```
Output:
```
0: -
1: -
2: -
3: 23
4: 43
5: 13
6: -
7: 27
8: -
9: -
```

## Test Cases
**Test 1: PASS**

Input:
```
4 23 43 13 27
```
Expected and actual output:
```
0: -
1: -
2: -
3: 23
4: 43
5: 13
6: -
7: 27
8: -
9: -
```

**Test 2: PASS**

Input:
```
2 9 19
```
Expected and actual output:
```
0: 19
1: -
2: -
3: -
4: -
5: -
6: -
7: -
8: -
9: 9
```

**Test 3: PASS**

Input:
```
11 0 1 2 3 4 5 6 7 8 9 10
```
Expected and actual output:
```
Table full, 10 not inserted
0: 0
1: 1
2: 2
3: 3
4: 4
5: 5
6: 6
7: 7
8: 8
9: 9
```

## Complexity
- Time: O(1) average insert, O(M) worst
- Space: O(M)
