#include<iostream>
using namespace std;

void f(int n){
    if(n<=0) return ;

    f(n-1);
    cout<<n;
    f(n-1);

}
int main(){
    //output for 12132412132

    f(4);
    return 0;
}