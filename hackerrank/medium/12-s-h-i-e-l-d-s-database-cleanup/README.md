# 12. S.H.I.E.L.D.'s Database Cleanup

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

After a major security breach, S.H.I.E.L.D. discovers that its registered access codes contain repeated entries. Nick Fury orders an immediate cleanup to ensure that each access code is registered only once.The access codes are already arranged in non-decreasing order. Help the agency remove duplicate entries directly from the existing database without creating another array. Given the sorted array, remove duplicates in-place and return the number of unique access codes.

 **Input Format** 

- Line 1: an integer n, the number of access codes.
- Line 2: n space-separated integers in non-decreasing order.

 **Constraints** 

- 1 <= n <= 100000
- 1000000000 <= a[i] <= 1000000000
- a[i] <= a[i+1]

 **Output Format** 

- Line 1: the integer k, the number of unique codes.
- Line 2: the k unique codes, space-separated.

 **Sample Input 0** 

```
3
1 1 2

```

 **Sample Output 0** 

```
2
1 2

```

 **Sample Input 1** 

```
6
1 1 1 2 3 4

```

 **Sample Output 1** 

```
4
1 2 3 4

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T13:53:48.499Z  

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
    int k=0;
    for(int i=1;i<n;i++){
        if(a[i]!=a[k]){
            k++;
            a[k]=a[i];
        }
        
    }
    cout<<k+1<<endl;
    for(int i=0;i<=k;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/12-s-h-i-e-l-d-s-database-cleanup/problem)