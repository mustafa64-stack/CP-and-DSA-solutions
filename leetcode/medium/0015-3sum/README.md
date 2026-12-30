# 3Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array nums, return all the triplets `[nums[i], nums[j], nums[k]]` such that `i != j`, `i != k`, and `j != k`, and `nums[i] + nums[j] + nums[k] == 0`.

Notice that the solution set must not contain duplicate triplets.

 

Original
C++
 **Example 1:** 

```
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
Explanation: 
nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
The distinct triplets are [-1,0,1] and [-1,-1,2].
Notice that the order of the output and the order of the triplets does not matter.

```

 **Example 2:** 

```
Input: nums = [0,1,1]
Output: []
Explanation: The only possible triplet does not sum up to 0.

```

 **Example 3:** 

```
Input: nums = [0,0,0]
Output: [[0,0,0]]
Explanation: The only possible triplet sums up to 0.

```

 

 **Constraints:** 

- `3 <= nums.length <= 3000`
- `-105 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 1416 ms (beats 5.01%)  
**Memory:** 293.4 MB (beats 6.12%)  
**Submitted:** 2026-12-30T10:14:29.973Z  

```cpp
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        set<vector<int>> s;
        sort(nums.begin(),nums.end());
        if(n<3) return {};
        for(int i=0;i<n-2;i++){
            int j=i+1;
            int k=n-1;
            while(j<k){
                if((nums[i]+nums[j]+nums[k])>0){
                    k--;
                }
                else if((nums[i]+nums[j]+nums[k])<0){
                    j++;
                }
                else {
                    vector<int> v={nums[i],nums[j],nums[k]};
                    s.insert(v);
                    j++;
                    k--;
                }
            }
        }
        return vector<vector<int>> (s.begin(),s.end());
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/3sum/)