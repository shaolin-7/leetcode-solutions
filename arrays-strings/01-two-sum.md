## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Two nested loops se har pair `(i, j)` (`j > i`) check kiya gaya hai jinka sum `target` ke barabar ho. Pehla matching pair milte hi dono indices allocate karke return kar diye hain.

### Complexity
- Time: O(n^2)
- Space: O(1) auxiliary (output array ke 2 elements ke alawa)

### Notes
Negative numbers aur duplicate values wale edge case (`[-3, 4, 3, 90]`, target `0`) par test kiya gaya. Aage isko hash map / lookup approach se `O(n)` time mein optimize kiya ja sakta hai.
