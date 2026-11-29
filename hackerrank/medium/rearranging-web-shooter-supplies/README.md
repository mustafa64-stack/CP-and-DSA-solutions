# 3. Rearranging Web-Shooter Supplies

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Before heading out on his next mission, Peter Parker checks his web-shooter supplies. He has arranged all his supplies in an array, where 0 represents an empty slot. To keep his equipment organized, Peter wants all the empty slots moved to the end while keeping the remaining items in their original order. Help him rearrange the array.

 **Input Format** 

- First line: integer n.
- Second line: n space-separated integers.

 **Constraints** 

- 1 <= n <= 10^5
- 0 <= nums[i] <= 10^4

 **Output Format** 

Print the rearranged array on one line, space-separated.

 **Sample Input 0** 

```
5
0 1 0 3 12

```

 **Sample Output 0** 

```
1 3 12 0 0

```

 **Sample Input 1** 

```
1
0

```

 **Sample Output 1** 

```
0

```

 **Sample Input 2** 

```
3
10000 0 10000

```

 **Sample Output 2** 

```
10000 10000 0

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T12:54:48.491Z  

```cpp
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }  
    int c=0;
    int i=0,j=0;
    while(i<n){
        if(v[i]==0) {
            c++;}
        else{
            v[j]=v[i];
            j++;
        }
        i++;
    }
    i=n-c;
    while(i<n) v[i++]=0;
    for(auto i:v){
        cout<<i<<" ";
    }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/rearranging-web-shooter-supplies/problem)