# Find All Numbers Disappeared in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array `nums` of `n` integers where `nums[i]` is in the range `[1, n]`, return *an array of all the integers in the range* `[1, n]` *that do not appear in* `nums`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [4,3,2,7,8,2,3,1]
Output: [5,6]

```

 **Example 2:** 

```
Input: nums = [1,1]
Output: [2]

```

 

 **Constraints:** 

- `n == nums.length`
- `1 <= n <= 105`
- `1 <= nums[i] <= n`

 

 **Follow up:** Could you do it without extra space and in `O(n)` runtime? You may assume the returned list does not count as extra space.

## Solution

**Language:** C++  
**Runtime:** 7 ms (beats 36.56%)  
**Memory:** 54.7 MB (beats 45.35%)  
**Submitted:** 2027-01-02T14:50:48.376Z  

```cpp
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> f(n + 1, 0);
        for (int x : nums) {
            f[x]++;
        }
        vector<int> res;
        for (int i = 1; i <= n; i++) {
            if (f[i] == 0) {
                res.push_back(i);
            }
        }
        return res;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/)