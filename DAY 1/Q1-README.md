
# Day 01 - Problem 01: Chessboard Colour

**Platform:** Unstop  
**Language:** C  
**Topic:** Conditional Statements, Strings, Modulo Operator

## Problem Statement

Given a chessboard coordinate consisting of a letter (a-h) and a number (1-8), determine whether the corresponding square is White or Black.

## Approach

1. Extract the column character and row number from the input string.
2. Convert the column character into its corresponding numerical position.
3. Check the parity of the column and row.
4. If both have the same parity, the square is Black.
5. Otherwise, the square is White.

## Sample Testcase

**Input:**
```text
b2
```

**Output:**
```text
Black
```

## Concepts Learned

- String indexing
- Character to integer conversion
- ASCII values
- Modulo operator (%)
- If-else statements

## Complexity Analysis

- Time Complexity: O(1)
- Space Complexity: O(1)

## Key Takeaway

Learned how mathematical patterns and parity can simplify conditional logic instead of writing multiple if-else conditions.
