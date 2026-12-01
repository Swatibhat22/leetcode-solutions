# Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Problem Description

Given an array of stock prices, find the maximum profit by buying one stock on one day and selling it on a later day.

If no profit is possible, return 0.

### Approach

- Initialize the minimum price with the first day's stock price.
- Initialize maximum profit as 0.
- Traverse the remaining array.
- If the current price is smaller, update the minimum price.
- Calculate the profit by subtracting the minimum price from the current price.
- Update maximum profit whenever a higher profit is found.
- Return the maximum profit.

### Complexity

- Time Complexity: O(n)
- Space Complexity: O(1)

### Test Cases

1. Input: prices = [7,1,5,3,6,4]  
   Output: 5

2. Input: prices = [7,6,4,3,2]  
   Output: 0

### Notes

Learned how to find the maximum profit using a single traversal of an array by tracking the minimum price and maximum profit.
