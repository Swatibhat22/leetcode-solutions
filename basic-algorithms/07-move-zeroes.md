# Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Problem Description

Given an integer array, move all zeroes to the end while maintaining the relative order of non-zero elements.

### Approach

- Initialize a variable `j` to 0.
- Traverse the array using a loop.
- Check whether the current element is non-zero.
- If it is non-zero, swap it with the element at index `j`.
- Increment `j`.
- Continue until all elements are checked.
- This moves all zeroes to the end of the array.

### Complexity

- Time Complexity: O(n)
- Space Complexity: O(1)

### Test Cases

1. Input: [0,1,0,3,12]  
   Output: [1,3,12,0,0]

2. Input: [0,0,1]  
   Output: [1,0,0]

### Notes

Learned how to rearrange array elements using swapping and two index variables without using an additional array.
