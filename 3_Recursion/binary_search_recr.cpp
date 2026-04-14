#include<iostream>
using namespace std;

int isSorted(int *arr,int n){
    if(n==0 || n==1){
        return true;
    }
    if(arr[0]>arr[1]){
        return false;
    }
    else{
    return isSorted(arr+1,n-1);
    
    }
}

int arraySum(int *arr,int size){
    if(size<=0 ){
        return 0;
    }
    if(size==1){
        return arr[0];
    }
   return  arr[0] + arraySum(arr+1,size-1);
   
}


 bool linearSearch(int arr[], int size, int k){
    if(size==0){
        return 0;
    }
    if(arr[0]==k){
        return 1;
    }
    return linearSearch(arr+1,size-1,k);
}
int binarySearch(int arr[],int s,int e,int k){
    int mid = s+(e-s)/2;
    if(s>e){
        return 0;
    }
    if(arr[mid]==k){
        return 1;
    }
    else if(k>arr[mid]){
        binarySearch(arr,mid+1,e,k);
    }
    else{
        binarySearch(arr,s,mid-1,k);
    }
}

int main(){
    int arr[6] = {0,1,2,3,4,5};
    int n = 6;
    cout<<isSorted(arr,n)<<endl;
    cout<<arraySum(arr,n)<<endl;
    cout<<"element found? : "<<linearSearch(arr,n,3)<<endl;
    cout<<"element found? : "<<binarySearch(arr,0,5,32)<<endl;
}