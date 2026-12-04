# 10. The Reversed Message

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Doctor Strange receives a message about an upcoming threat, but a spell has scrambled the order of its words. He asks Peter Parker to fix it. Given the message s, print its words in reverse order. The letters inside each word stay the same. Remove all extra spaces, so that the output has exactly one space between words and no spaces at the start or end.

 **Input Format** 

- A single line containing the string s (it may begin or end with spaces).

 **Constraints** 

- 1 <= s.length <= 10^4
- s consists of English letters (upper and lowercase), digits and spaces.
- s contains at least one word.
- A word is a sequence of non-space characters.
- s may have leading, trailing or multiple spaces between words.

 **Output Format** 

- Print the words of s in reverse order, separated by a single space, with no leading or trailing spaces.

 **Sample Input 0** 

```
the sky is blue

```

 **Sample Output 0** 

```
blue is sky the

```

 **Sample Input 1** 

```
hello

```

 **Sample Output 1** 

```
hello

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T14:58:01.607Z  

```cpp
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
       string s;
       getline (cin,s);
       int i=s.length()-1;
       bool firstword=true;
       while(i>=0){
        while(i>=0 && s[i]==' '){
            i--;
        }
        if(i<0) break;
        int end=i;
        while(i>=0 && s[i]!=' ') i--;
        
       
       int start=i+1;
       if(!firstword){
        cout<<" ";
       }
       cout<<s.substr(start,end-start+1);
       firstword =false;}
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/10-the-reversed-message/problem)