# Majority Element II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array of size `n`, find all elements that appear more than `⌊n / 3⌋` times.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,3]
Output: [3]

```

 **Example 2:** 

```
Input: nums = [1]
Output: [1]

```

 **Example 3:** 

```
Input: nums = [1,2]
Output: [1,2]

```

 

 **Constraints:** 

- `1 <= nums.length <= 5 * 104`
- `-109 <= nums[i] <= 109`

 

 **Follow up:** Could you solve the problem in linear time and in `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 58.56%)  
**Memory:** 23.6 MB (beats 76.92%)  
**Submitted:** 2027-01-01T11:04:53.637Z  

```cpp
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> v;
        int cd1=INT_MIN;
        int cd2=INT_MIN;
        int cnt1=0,cnt2=0;
        for(int i=0;i<nums.size();i++){
            if(cnt1==0 && nums[i]!=cd2){
                cd1=nums[i];
                cnt1++;
            }else if(cnt2==0 && nums[i]!=cd1){
                cd2=nums[i];
                cnt2++;
            }else if(nums[i]==cd1){
                cnt1++;
            }else if(nums[i]==cd2) cnt2++;
            else{
                cnt1--;
                cnt2--;
            }}
            cnt1=0,cnt2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==cd1){
                cnt1++;
            }else if(nums[i]==cd2){
                cnt2++;
            }
        }

      
                if(cnt1>nums.size()/3) v.push_back(cd1);
                if(cnt2>nums.size()/3) v.push_back(cd2);
                return v;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/majority-element-ii/)