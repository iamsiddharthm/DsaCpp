// basically we are taking an i th element in the array and searching a number smaller than that if the the number is smaller we will swap so 
// the first loop will go from 0->second last element and the inner loop will go from i+1(which is next element to i ) to the last element of the the array


#include<iostream>
using namespace std;
int main(){
    int arr[]={3,1,5,7,2};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n-1;i++){
        int mini=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[mini]){
                mini=j;
            }
        }
        swap(arr[i],arr[mini]);
    }
    
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;

}