#include<iostream>
using namespace std;
int binarysearch(int arr[],int n,int key){
    int f=0,l = n-1;
    int mid = (f+l)/2;
    while(f<=l){
    if(key == arr[mid]){
        return mid;
    }
    else if(arr[key]>arr[mid]){
        f=mid+1;
    }
    else{
        l=mid-1;
    }
    }
}
int main(){
    int arr[] = {1,5,2,55,6,8,62};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<binarysearch(arr,n,55);
}