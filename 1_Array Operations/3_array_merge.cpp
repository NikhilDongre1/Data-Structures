#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int sortedmerging(int s1,int s2, int arr1[],int arr2[],int arrm[]){
    int i=0,j=0,k=0;
    while(i<s1){
        arrm[k] = arr1[i];
        i++;
        k++;

    }
    while(j<s2){
        arrm[k] = arr2[j];
        j++;
        k++;

    }
    sort(arrm,arrm+s1+s2);
}
int main(){
    int a[] = { 10, 5, 15, 22, 100 };  
    int b[] = { 20, 3, 2, 12, 1, 7 };  
    int n = sizeof(a) / sizeof(a[0]);  
    int m = sizeof(b) / sizeof(b[0]);  
  
    int res[n + m]; // create res array to Concatenate both the array  
    sortedmerging(n, m, a, b,res); // call function to append and sort  
  
    cout << "The sorted array is: ";  
    for (int i = 0; i < n + m; i++)  
        cout << " " << res[i];  
    cout << "\n";  
  
}