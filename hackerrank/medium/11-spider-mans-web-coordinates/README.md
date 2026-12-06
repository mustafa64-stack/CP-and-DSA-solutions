# 11. Spider-Man's Web Coordinates

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

While swinging through New York City, Spider-Man receives the coordinates of different web-anchor points, arranged in ascending order. Find the two anchor points whose coordinates add up to the target distance, and return their positions using 1-based indexing. Exactly one solution exists, and the same anchor point cannot be used twice.

 **Input Format** 

- Line 1: an integer n, the number of anchor points.
- Line 2: n space-separated integers in ascending order.
- Line 3: an integer target.

 **Constraints** 

- 2 <= n <= 100000
- 1000000000 <= a[i] <= 1000000000
- 2000000000 <= target <= 2000000000
- a[i] <= a[i+1]
- Exactly one valid pair exists.

 **Output Format** 

- Two space-separated integers i and j (1-based, i < j) such that a[i] + a[j] = target.

 **Sample Input 0** 

```
4
2 7 11 15
9

```

 **Sample Output 0** 

```
1 2

```

 **Sample Input 1** 

```
5
1 2 3 4 4
8

```

 **Sample Output 1** 

```
4 5

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T13:52:53.758Z  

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
       vector<int> a(n);
       for(int i=0;i<n;i++) cin>>a[i];
       int tar;
       cin>>tar;
       int left=n-1;
       int right=0;
       while(left>right){
        if(a[left]+a[right]>tar){
            left--;
        }
        else if(a[left]+a[right]<tar){
            right++;
        }
        else if(a[right] +a[left]==tar) {
            cout<<right+1<<" "<<left+1;
            break;
        }
       }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/11-spider-mans-web-coordinates/problem)