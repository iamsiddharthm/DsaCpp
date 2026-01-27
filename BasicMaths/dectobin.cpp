#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n=98;
    vector<int> v;
    while(n>0){
        if(n%2==0){
            v.push_back(0);
  
        }
        else{
            v.push_back(1);

        }
        n=n/2;
    }
    int s=v.size();
    for(int i=s-1;i>=0;i--){
        cout<<v[i];
    }
    return 0;
}