#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

    vector<int> decimalRepresentation(int n) {
        vector<int> v;
        vector<int>f;
        int size=0;
        while(n!=0){
            // if(n%10==0){
            //     v.push_back();
            // }
            v.push_back(n%10);
            size++;
            n=n/10;
        }

        for(int i=size-1;i>=0;i--){
            int k=v[i]*pow(10,i);
            f.push_back(k);
        }

        for(int i=0;i<size;i++){
            cout<<f[i]<<" ";
        }
          
    };

int main(){
    int n=536;
    decimalRepresentation(n);
    return 0;
}
