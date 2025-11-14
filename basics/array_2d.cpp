//this program make a "Mathematical tables" table  

#include<iostream>
using namespace std;

int main(){
    int arr[11][11];
    int n=11;
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            arr[i][j]=i*j;
        }
    }

    //printing 
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}