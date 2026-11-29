# 2. Missing Numbers in New York

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

The Avengers are tracking suspicious activities across n locations in New York City, each identified by a unique number from 1 to n. During the investigation, they discover that some location numbers have been recorded twice, while a few haven't been recorded at all. Help the Avengers identify all the missing location numbers and return them in ascending order.

 **Input Format** 

- The first line contains an integer n, representing the size of the array.
- The second line contains n space-separated integers representing the recorded location numbers.

 **Constraints** 

- 1 <= nums.length <= 10^5
- 1 <= nums[i] <= nums.length
- Each element appears either once or twice.
- At least one number may be missing, or no numbers may be missing.
- Some numbers from 1 to n may be missing.

 **Output Format** 

- Print all missing numbers in ascending order, separated by spaces.
- If no numbers are missing, print an empty line.

 **Sample Input 0** 

```
8
4 3 2 7 8 2 3 1

```

 **Sample Output 0** 

```
5 6

```

 **Sample Input 1** 

```
2
1 1

```

 **Sample Output 1** 

```
2

```

 **Sample Input 2** 

```
7
2 2 3 4 4 6 7

```

 **Sample Output 2** 

```
1 5

```

 **Sample Input 3** 

```
6
1 1 2 2 4 5

```

 **Sample Output 3** 

```
3 6

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T13:11:01.971Z  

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
    vector<int> v(n),h(n+1,0);
    for(int i=0;i<n;i++)
    {cin>>v[i];
    h[v[i]]=1;
    }
    vector<int> o;
    for(int i=1;i<=n;i++)
    if(h[i]==0) o.push_back(i);
    sort(o.begin(),o.end());
    for(int i:o) cout<<i<<" ";
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/missing-numbers-in-new-york/problem)