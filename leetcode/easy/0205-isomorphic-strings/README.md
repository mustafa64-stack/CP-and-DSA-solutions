# Isomorphic Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, *determine if they are isomorphic*.

Two strings `s` and `t` are isomorphic if the characters in `s` can be replaced to get `t`.

All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

 

Original
C++
 **Example 1:** 

 **Input:** s = "egg", t = "add"

 **Output:** true

 **Explanation:** 

The strings `s` and `t` can be made identical by:

- Mapping `'e'` to `'a'`.
- Mapping `'g'` to `'d'`.

 **Example 2:** 

 **Input:** s = "f11", t = "b23"

 **Output:** false

 **Explanation:** 

The strings `s` and `t` can not be made identical as `'1'` needs to be mapped to both `'2'` and `'3'`.

 **Example 3:** 

 **Input:** s = "paper", t = "title"

 **Output:** true

 

 **Constraints:** 

- `1 <= s.length <= 5 * 104`
- `t.length == s.length`
- `s` and `t` consist of any valid ascii character.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 37.49%)  
**Memory:** 9.3 MB (beats 44.78%)  
**Submitted:** 2026-12-16T18:24:39.148Z  

```cpp
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<char,char> m,n;
        for(int i=0;i<s.length();i++){
            if(!m[s[i]] ||m[s[i]]==t[i]){
            m[s[i]]=t[i];}
            else{
                return false;
            }
            if(!n[t[i]] ||n[t[i]]==s[i]){
            n[t[i]]=s[i];}
            else{
                return false;
            }
            
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/isomorphic-strings/)