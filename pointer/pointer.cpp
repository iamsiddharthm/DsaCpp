#include<iostream>
using namespace std;
int main(){
    int value=10;
      int *ptr=&value;
      cout<<ptr<<endl;
      cout<< &value<<endl;
      cout<<*ptr;
    return 0;
}