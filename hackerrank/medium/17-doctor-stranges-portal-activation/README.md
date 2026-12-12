# 17. Doctor Strange's Portal Activation

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Doctor Strange is opening a portal that requires at least s units of magical energy. He has a sequence of positive energy units and wants to use the shortest possible continuous run of them. Given an array of positive integers and a positive integer s, find the minimum length of a contiguous subarray whose sum is greater than or equal to s. If there is no such subarray, print 0.

 **Input Format** 

Line 1: two space-separated integers n and s.

Line 2: n space-separated positive integers.

 **Constraints** 

1 <= n <= 100000

1 <= a[i] <= 10000

1 <= s <= 1000000000

 **Output Format** 

A single integer: the minimum length, or 0 if no subarray qualifies.

 **Sample Input 0** 

```
6 7
2 3 1 2 4 3

```

 **Sample Output 0** 

```
2

```

 **Sample Input 1** 

```
8 11
1 1 1 1 1 1 1 1

```

 **Sample Output 1** 

```
0

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T13:44:03.287Z  

```cpp
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,s;
    cin>>n>>s;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }   
    sort(a.begin(),a.end());
    reverse(a.begin(),a.end());
    int sum=0;
    int l=0;
    for(int i=0;i<n;i++){
        sum+=a[i];
        l++;
        if(sum>=s){
            cout<<l;
            return 0;
        }
        
    }
    cout<<0;
    return 0;
    
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/17-doctor-stranges-portal-activation/problem)