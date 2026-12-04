#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    string s,t;
    cin>>s>>t;
    if(s.length()!=t.length()){
        cout<<"False";
        return 0;
    }
    int count[26]={0};
    for(int i=0;i<(int)s.length();i++){
        count[s[i]-'a']++;
        count[t[i]-'a']--;
    }
    for(int i=0;i<26;i++){
        if (count[i]!=0){
            cout<<"False";
            return 0;
        }
    }
    cout<<"True";
    
    return 0;
}
