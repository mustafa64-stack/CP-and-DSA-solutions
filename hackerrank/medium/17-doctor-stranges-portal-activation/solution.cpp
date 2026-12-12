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
