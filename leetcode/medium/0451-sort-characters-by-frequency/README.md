# Sort Characters By Frequency

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, sort it in **decreasing order** based on the **frequency** of the characters. The **frequency** of a character is the number of times it appears in the string.

Return *the sorted string*. If there are multiple answers, return *any of them*.

 

Original
C++
 **Example 1:** 

```
Input: s = "tree"
Output: "eert"
Explanation: 'e' appears twice while 'r' and 't' both appear once.
So 'e' must appear before both 'r' and 't'. Therefore "eetr" is also a valid answer.

```

 **Example 2:** 

```
Input: s = "cccaaa"
Output: "aaaccc"
Explanation: Both 'c' and 'a' appear three times, so both "cccaaa" and "aaaccc" are valid answers.
Note that "cacaca" is incorrect, as the same characters must be together.

```

 **Example 3:** 

```
Input: s = "Aabb"
Output: "bbAa"
Explanation: "bbaA" is also a valid answer, but "Aabb" is incorrect.
Note that 'A' and 'a' are treated as two different characters.

```

 

 **Constraints:** 

- `1 <= s.length <= 5 * 105`
- `s` consists of uppercase and lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 96.91%)  
**Memory:** 12.7 MB (beats 15.05%)  
**Submitted:** 2026-12-18T17:23:51.998Z  

```cpp
class Solution {
public:
    string frequencySort(string s) {
        vector<pair<int,char>> hash('z'+1,{0,0});
        for(auto c:s){
            hash[c]={hash[c].first+1,c};
        }
        sort(hash.begin(),hash.end());
        string st="";
        for(auto e:hash){
            if(e.first)
            st=string(e.first,e.second)+st;
        }
        return st;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sort-characters-by-frequency/)