# Reverse String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a function that reverses a string. The input string is given as an array of characters `s`.

You must do this by modifying the input array in-place with `O(1)` extra memory.

 

Original
C++
 **Example 1:** 

```
Input: s = ["h","e","l","l","o"]
Output: ["o","l","l","e","h"]

```

 **Example 2:** 

```
Input: s = ["H","a","n","n","a","h"]
Output: ["h","a","n","n","a","H"]

```

 

 **Constraints:** 

- 1 <= s.length <= 105
- s[i] is a printable ascii character.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 24.23%)  
**Memory:** 27.3 MB (beats 25.62%)  
**Submitted:** 2026-12-15T18:15:28.113Z  

```cpp
class Solution {
public:
    void reverseString(vector<char>& s) {
        char ch;
        int n=s.size();
        for(int i=0;i<n/2;i++){
            ch=s[i];
            s[i]=s[n-i-1];
            s[n-i-1]=ch;
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-string/)