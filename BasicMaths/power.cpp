#include<iostream>
using namespace std;

int f(int a,int b){
    if(b==1){
        return a;
    }
    else{
        return a*f(a,b-1);
    }

}
int main(){
    int pow=f(4,4);
    cout<<pow;

    return 0;
}