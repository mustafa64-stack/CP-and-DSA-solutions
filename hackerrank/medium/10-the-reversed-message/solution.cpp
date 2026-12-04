#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
       string s;
       getline (cin,s);
       int i=s.length()-1;
       bool firstword=true;
       while(i>=0){
        while(i>=0 && s[i]==' '){
            i--;
        }
        if(i<0) break;
        int end=i;
        while(i>=0 && s[i]!=' ') i--;
        
       
       int start=i+1;
       if(!firstword){
        cout<<" ";
       }
       cout<<s.substr(start,end-start+1);
       firstword =false;}
    return 0;
}
