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
