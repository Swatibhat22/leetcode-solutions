# Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Problem Description

Given an array of strings, find the longest common prefix shared by all the strings.

If there is no common prefix, return an empty string.

### Approach

- Start comparing characters from the first string.
- Store the current character.
- Compare it with the character at the same position in all other strings.
- If any character does not match, stop the comparison.
- If all characters match, add the character to the prefix.
- Return the longest common prefix.

### Complexity

- Time Complexity: O(n × m)
- Space Complexity: O(m)

Here, n is the number of strings and m is the length of the shortest string.

### Test Cases

1. Input: ["flower","flow","flight"]  
   Output: "fl"

2. Input: ["dog","racecar","car"]  
   Output: ""

### Notes

Learned how to compare multiple strings character by character to find their longest common prefix.
