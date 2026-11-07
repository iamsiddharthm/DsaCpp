#include<iostream>
using namespace std;

int fun(int n){
    if(n<=9){  // n i positive 
        return 1;
    }
    else{
        return 1+fun(n/10);
    }
}
int main(){
    int d=fun(1234);
    cout<<d;

    return 0;
}