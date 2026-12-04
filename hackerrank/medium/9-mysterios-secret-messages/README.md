# 9. Mysterio's Secret Messages

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Mysterio sends two mysterious messages to Spider-Man, claiming that they contain different information. However, Peter suspects that Mysterio has simply rearranged the letters to confuse him. Given two strings, help Spider-Man determine whether they are anagrams of each other. Print True if both strings contain exactly the same characters with the same frequencies; otherwise, print False.

 **Input Format** 

The first line contains a string s, representing the first message.

The second line contains a string t, representing the second message.

Both strings contain lowercase English letters only.

 **Constraints** 

-
- and contain lowercase English letters only.

 **Output Format** 

Print True if the two strings are anagrams. Otherwise, print False.

 **Sample Input 0** 

```
anagram
nagaram

```

 **Sample Output 0** 

```
True

```

 **Sample Input 1** 

```
rat
car

```

 **Sample Output 1** 

```
False

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T14:59:13.422Z  

```cpp
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    string s,t;
    cin>>s>>t;
    if(s.length()!=t.length()){
        cout<<"False";
        return 0;
    }
    int count[26]={0};
    for(int i=0;i<(int)s.length();i++){
        count[s[i]-'a']++;
        count[t[i]-'a']--;
    }
    for(int i=0;i<26;i++){
        if (count[i]!=0){
            cout<<"False";
            return 0;
        }
    }
    cout<<"True";
    
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/9-mysterios-secret-messages/problem)