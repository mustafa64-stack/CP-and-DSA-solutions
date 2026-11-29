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
