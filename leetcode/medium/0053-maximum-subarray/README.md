# Maximum Subarray

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, find the subarray with the largest sum, and return *its sum*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
Output: 6
Explanation: The subarray [4,-1,2,1] has the largest sum 6.

```

 **Example 2:** 

```
Input: nums = [1]
Output: 1
Explanation: The subarray [1] has the largest sum 1.

```

 **Example 3:** 

```
Input: nums = [5,4,-1,7,8]
Output: 23
Explanation: The subarray [5,4,-1,7,8] has the largest sum 23.

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-104 <= nums[i] <= 104`

 

 **Follow up:** If you have figured out the `O(n)` solution, try coding another solution using the **divide and conquer** approach, which is more subtle.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 45.85%)  
**Memory:** 71.5 MB (beats 79.67%)  
**Submitted:** 2026-12-31T17:01:01.384Z  

```cpp
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int  curr_s=0;
        int max_s=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(curr_s<=0){
                curr_s=0;
            }
            curr_s+=nums[i];
            max_s=max(curr_s,max_s);
        }
        return max_s;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-subarray/)