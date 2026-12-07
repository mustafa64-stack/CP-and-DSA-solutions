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
