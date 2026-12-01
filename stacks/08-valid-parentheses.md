# Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Problem Description

Given a string containing brackets such as (), {}, and [], determine whether the brackets are valid.

A string is valid when:

- Every opening bracket has a matching closing bracket.
- Brackets are closed in the correct order.
- Every closing bracket matches the most recent unmatched opening bracket.

### Approach

- Create a stack to store opening brackets.
- Traverse the string character by character.
- If the character is an opening bracket, push it onto the stack.
- If it is a closing bracket, check whether the stack is empty.
- Compare the closing bracket with the top element of the stack.
- If they match, pop the opening bracket.
- If they do not match, return False.
- At the end, if the stack is empty, return True; otherwise, return False.

### Complexity

- Time Complexity: O(n)
- Space Complexity: O(n)

### Test Cases

1. Input: "()"  
   Output: True

2. Input: "([)]"  
   Output: False

### Notes

Learned how to implement stack operations using an array and use push and pop logic to check matching brackets.
