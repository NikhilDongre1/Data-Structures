#include<iostream>
using namespace std;

int partition(int *arr,int s, int e){
    //take first element as pivot
    int pivot = arr[s];

    int count = 0;

    // find smaller num that pivot, and place it at that position.
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot) count++;
    }
    int pivotIndex = s+count;
    swap(arr[s],arr[pivotIndex]);

    // now using 2 pointers, compare front and end  and swap accodingly

    int i = s, j = e;
    while(i<pivotIndex && j>pivotIndex){
        while(arr[i]<=pivot ){
            i++;
        }
        while(arr[j]>pivot ){
            j--;
        }
        if(i<pivotIndex && j>pivotIndex){
            swap(arr[i++],arr[j--]);
        }
    }
    // now nums before pivot are smaller, and ahead are greater than pivot.
    return pivotIndex;

}


void quickSort(int *arr,int s,int e){
    //base case
    if(s>=e) return;
    
    int p = partition(arr,s,e);
    //sort left part
    quickSort(arr,s,p-1);
    //sort right sort
    quickSort(arr,p+1, e);
}

int main(){
    int arr[] = {1,6,3,9,5,78,2};
    int n = 7;

    quickSort(arr,0,n-1);
    for(int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}