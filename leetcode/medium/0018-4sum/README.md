# 4Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array `nums` of `n` integers, return *an array of all the **unique** quadruplets* `[nums[a], nums[b], nums[c], nums[d]]` such that:

- `0 <= a, b, c, d < n`
- `a`, `b`, `c`, and `d` are **distinct**.
- `nums[a] + nums[b] + nums[c] + nums[d] == target`

You may return the answer in **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,0,-1,0,-2,2], target = 0
Output: [[-2,-1,1,2],[-2,0,0,2],[-1,0,0,1]]

```

 **Example 2:** 

```
Input: nums = [2,2,2,2,2], target = 8
Output: [[2,2,2,2]]

```

 

 **Constraints:** 

- `1 <= nums.length <= 200`
- `-109 <= nums[i] <= 109`
- `-109 <= target <= 109`

## Solution

**Language:** C++  
**Runtime:** 216 ms (beats 5.38%)  
**Memory:** 53.3 MB (beats 7.09%)  
**Submitted:** 2026-12-30T14:27:23.820Z  

```cpp
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n=nums.size();
        set<vector<int>> s;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n-3;i++){
            for(int j=i+1;j<n-2;j++){
                int l=j+1,r=n-1;
                while(l<r){
                    long long sum = (long long)nums[i] + nums[j] + nums[l] + nums[r];

                if(sum>(long long)target){
                    r--;
                }
                else if(sum<(long long)target){
                    l++;
                }else{
                    vector<int> v={nums[i],nums[j],nums[l],nums[r]};
                    s.insert(v);
                    r--;
                    l++;
                }}
            }
        }
       return vector<vector<int>> (s.begin(),s.end());
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/4sum/)