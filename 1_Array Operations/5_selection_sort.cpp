#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,24,12,3,6,55};
    int n =6;
    for(int i = 0;i<n-1;i++){
        int minIndex = i;
        for(int j = i+1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[minIndex],arr[i]);
    }
    for (int i =0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}

