#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[] ={1,4,3,6,5,2};
    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n-1;i++){ //  why n-1? ->  in bubble total n-1 rounds are runned, so either use'i=0;i<n-1' or 'i=1;i<n'
    bool swapped = false;          // this 'swapped' variable is used to optimize this sort for best case time complexity
        for(int j=0;j<n-i;j++){
            if(arr[j+1]<arr[j]){
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
        }
        if (swapped = false){
            break;
        }
        
    }



    for (int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}