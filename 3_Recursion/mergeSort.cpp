#include<iostream>
using namespace std;

void merge(int *arr, int s,int e){
    int mid = s+(e-s)/2;
    int l1 = mid-s+1;
    int l2 = e-mid;

    // create 2 subarrays
    int *leftArr = new int[l1];
    int *rightArr = new int[l2];


    //add elements to sub array
    int mainIndex = s;
    for(int i=0;i<l1;i++){
        leftArr[i] = arr[mainIndex++];
    }
    mainIndex = mid +1;
    for(int i=0;i<l2;i++){
        rightArr[i] = arr[mainIndex++];
    }


    int index1 = 0;
    int index2 = 0;
    mainIndex = s;
    //merge 2 sorted arrays
    while(index1<l1 && index2<l2){
        if(leftArr[index1]<rightArr[index2]){
            arr[mainIndex++] = leftArr[index1++];
        }
        else{
            arr[mainIndex++] = rightArr[index2++];
        }
    }
    while(index1<l1){
        arr[mainIndex++] = leftArr[index1++];
    }

    while(index2<l2){
        arr[mainIndex++] = rightArr[index2++];
    }
    

}


void mergeSort(int *arr, int s, int e){
    
    if(s>=e){
        return;
    }
    int mid = s+(e-s)/2;

    mergeSort(arr,s,mid);
    mergeSort(arr,mid+1,e);

    merge(arr,s,e);
}

int main(){
    int arr[] = {1,6,3,4,2};
    int n = 5;

    mergeSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}