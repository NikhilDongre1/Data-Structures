#include<iostream>
#include<bits/stdc++.h>
using namespace std;

// Insertion sort is like picking up cards and placing in out deck in arranged order.
int main(){
    int arr[] ={1,4,3,6,5,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<n;i++){
        int temp = arr[i];
        int j;
        for(j=i-1;j>=0;j--){
            if(arr[j]>temp){
                arr[j+1]=arr[j];
            }
            
            else{
                break;
            }
        }
        arr[j+1] = temp;
    }



    for (int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
