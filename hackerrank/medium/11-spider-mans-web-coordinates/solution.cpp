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
