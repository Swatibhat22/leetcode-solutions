# Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Problem Description

Given two strings `s` and `t`, check whether `t` is an anagram of `s`.

An anagram contains the same characters with the same frequency, but the order can be different.

### Approach

- First, compare the lengths of both strings.
- If the lengths are different, return False.
- Create a frequency count array of size 26.
- Increase the count for each character in the first string.
- Decrease the count for each character in the second string.
- Check whether all array values are zero.
- If all values are zero, return True; otherwise, return False.

### Complexity

- Time Complexity: O(n)
- Space Complexity: O(1)

### Test Cases

1. Input: s = "anagram", t = "nagaram"  
   Output: True

2. Input: s = "rat", t = "car"  
   Output: False

### Notes

Learned how to use a frequency count array to compare two strings and identify whether they are anagrams.
