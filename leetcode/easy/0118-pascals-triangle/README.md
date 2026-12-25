# Pascal's Triangle

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer `numRows`.

Return the first `numRows` of **Pascal's triangle**.

In **Pascal's triangle**, each number is the sum of the two numbers directly above it and the first and last number on each row must be equal to 1, as shown below:

 

Original
C++
 **Example 1:** 

```
Input: numRows = 5
Output: [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]

```

 **Example 2:** 

```
Input: numRows = 1
Output: [[1]]

```

 

 **Constraints:** 

- `1 <= numRows <= 30`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 36.51%)  
**Memory:** 9.6 MB (beats 52.80%)  
**Submitted:** 2026-12-25T19:25:59.375Z  

```cpp
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=0;i<numRows;i++){
            if(ans.size()==0){
                ans.push_back({1});
                continue;
            }
            if(ans.size()==1){
                ans.push_back({1,1});
                continue;
            }
            vector<int> v;
            v.push_back(1);
            for(int j=1;j<i;j++){
                v.push_back(ans[i-1][j-1]+ans[i-1][j]);

            
            }v.push_back(1);
            ans.push_back(v);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/pascals-triangle/)