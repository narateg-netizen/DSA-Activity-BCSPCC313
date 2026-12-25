# 1. Balanced Parentheses

**Topic:** Stack and Queue Applications

## Problem Statement
Check whether the brackets (), [] and {} in an expression (no spaces, up to 100 characters) are balanced.

## Algorithm
1. Start with an empty stack.
2. Push every opening bracket.
3. For a closing bracket, pop and check that it matches; if the stack is empty or it differs, stop.
4. The expression is balanced if no mismatch occurred and the stack is empty.

## Source Code
[solution.c](solution.c)

## Sample Input / Output
Input format: One expression without spaces.

Input:
```
{[(a+b)*c]-d}
```
Output:
```
Balanced
```

## Test Cases
**Test 1: PASS**

Input:
```
{[(a+b)*c]-d}
```
Expected and actual output:
```
Balanced
```

**Test 2: PASS**

Input:
```
(a+b]
```
Expected and actual output:
```
Not Balanced
```

**Test 3: PASS**

Input:
```
((a)
```
Expected and actual output:
```
Not Balanced
```

## Complexity
- Time: O(n)
- Space: O(n)
