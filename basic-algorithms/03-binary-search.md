## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Sorted array mein `left` aur `right` pointers se har step mein search range aadhi ki hai. `mid` ko `left + (right - left) / 2` se calculate karke overflow avoid kiya hai.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Present aur absent target values (`9` aur `2`) dono par test kiya gaya.
