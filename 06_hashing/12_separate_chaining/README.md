# 12. Hashing with Separate Chaining

**Topic:** Hashing

## Problem Statement
Build a hash table of size 7 using separate chaining and search for a key.

## Algorithm
1. Compute h = k mod 7.
2. Insert the key at the head of list h.
3. Print every chain.
4. Search only the chain at h(key).

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: n, n keys, then the key to search.

Input:
```
4 10 17 3 8 17
```
Output:
```
0:
1: 8
2:
3: 3 17 10
4:
5:
6:
17 Found
```

## Test Cases
**Test 1: PASS**

Input:
```
4 10 17 3 8 17
```
Expected and actual output:
```
0:
1: 8
2:
3: 3 17 10
4:
5:
6:
17 Found
```

**Test 2: PASS**

Input:
```
1 5 12
```
Expected and actual output:
```
0:
1:
2:
3:
4:
5: 5
6:
12 Not Found
```

**Test 3: PASS**

Input:
```
0 1
```
Expected and actual output:
```
0:
1:
2:
3:
4:
5:
6:
1 Not Found
```

## Complexity
- Time: Insert O(1); search O(1 + n/M) average, O(n) worst
- Space: O(n + M)
