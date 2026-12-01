# Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Problem Description

Given a sorted array of integers and a target value, find the index of the target.

If the target is not present, return -1.

### Approach

- Initialize two variables, low and high.
- Find the middle index of the array.
- Compare the middle element with the target.
- If both are equal, return the middle index.
- If the target is greater, search the right half.
- If the target is smaller, search the left half.
- Repeat until the target is found or the search range becomes empty.
- Return -1 if the target is not found.

### Complexity

- Time Complexity: O(log n)
- Space Complexity: O(1)

### Test Cases

1. Input: nums = [-1,0,3,5,9,12], target = 9  
   Output: 4

2. Input: nums = [-1,0,3,5,9,12], target = 2  
   Output: -1

### Notes

Learned how to search for an element efficiently in a sorted array using the Binary Search technique.
