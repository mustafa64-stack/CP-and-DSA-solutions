# Longest Common Prefix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string `""`.

 

Original
C++
 **Example 1:** 

```
Input: strs = ["flower","flow","flight"]
Output: "fl"

```

 **Example 2:** 

```
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.

```

 

 **Constraints:** 

- `1 <= strs.length <= 200`
- `0 <= strs[i].length <= 200`
- `strs[i]` consists of only lowercase English letters if it is non-empty.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 12.1 MB (beats 16.90%)  
**Submitted:** 2026-12-16T17:35:28.551Z  

```cpp
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int min_len=201;
        string min_wor="";
        for(string i:strs){
            if(i.length()<min_len){
                min_len=i.length();
                min_wor=i;
            }
        }
        for(string wd:strs){
            for(int i=0;i<min_len;i++){
                    if(wd[i]!=min_wor[i]){
                        min_len=i;
                    }
                    if(min_len==0) return "";
            }

        }
        return min_wor.substr(0,min_len);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-common-prefix/)