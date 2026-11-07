#include<iostream>
using namespace std;
int main(){
    int a[4]={10,20,30,40};
    int *p=a;
    cout<<*p<<endl;
    cout<<*(p+1)<<endl;
    cout<<*(p+2)<<endl;

    cout<<p[0]<<endl;
    cout<<p[1]<<endl;
    cout<<p[2];
    return 0;
}