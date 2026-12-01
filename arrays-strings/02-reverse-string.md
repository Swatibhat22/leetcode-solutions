# Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach

Use two pointers:

- `i` starts from the beginning of the string.
- `j` starts from the end of the string.
- Swap the characters at both positions.
- Move `i` forward and `j` backward.
- Continue until both pointers meet.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Learned how to reverse a character array using two pointers and swapping.

Tested using two test cases:

1. "hello" → "olleh"
2. "H" → "H"
