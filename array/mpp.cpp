#include<iostream>
#include <bits/stdc++.h>
using namespace std;
int main(){
    string s="XV";
    map<char,int> mpp={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
    int sum=0;
    for(int i=0;i<s.length();i++){
        // sum+=mpp[s[i]];
        cout<<mpp[s[i]]<<endl;
    }
}