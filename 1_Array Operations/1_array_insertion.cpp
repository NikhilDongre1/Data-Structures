#include<iostream>
using namespace std;
int insertion(int arr[],int n,int key,int pos){
    n++;
    for(int i=n-1;i>pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos] = key;
}

int main(){
    int arr[]={1,2,3,5,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    insertion(arr,n,4,4);
    for(int i=0;i<n+1;i++){
        cout<<arr[i]<<" ";
    }
}