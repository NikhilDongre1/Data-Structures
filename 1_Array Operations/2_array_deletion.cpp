#include<iostream>
using namespace std;
int deletion(int arr[],int n,int pos){
    for(int i=pos;i<n;i++){
        arr[i]=arr[i+1];
    }
    
}
int main(){
    int arr[]={1,2,4,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    deletion(arr,n,2);
    for(int i=0;i<n-1;i++){  //  doubt: how to make function reduce the size of array?
        cout<<arr[i]<<" ";
    }
}