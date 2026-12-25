# Pascal's Triangle II

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `rowIndex`, return the `rowIndexth` (**0-indexed**) row of the **Pascal's triangle**.

In **Pascal's triangle**, each number is the sum of the two numbers directly above it as shown:

 

Original
C++
 **Example 1:** 

```
Input: rowIndex = 3
Output: [1,3,3,1]

```

 **Example 2:** 

```
Input: rowIndex = 0
Output: [1]

```

 **Example 3:** 

```
Input: rowIndex = 1
Output: [1,1]

```

 

 **Constraints:** 

- `0 <= rowIndex <= 33`

 

 **Follow up:** Could you optimize your algorithm to use only `O(rowIndex)` extra space?

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 26.86%)  
**Memory:** 9.2 MB (beats 18.37%)  
**Submitted:** 2026-12-25T20:48:47.066Z  

```cpp
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> ans;
        for(int i=0;i<=rowIndex;i++){
            if(rowIndex==0){
                ans.push_back({1});
                continue;
            }
            if(rowIndex==1){
                ans.push_back({1,1});
            }
            vector<int> v;
            v.push_back(1);
            for(int j=1;j<i;j++){
                v.push_back(ans[i-1][j-1]+ans[i-1][j]);
            }
            v.push_back(1);
            ans.push_back(v);
        }
        return ans[rowIndex];
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/pascals-triangle-ii/)