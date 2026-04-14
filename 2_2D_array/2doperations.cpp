#include<iostream>
using namespace std;

void printer(int arr[][4],int a,int b){
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
void rowSum(int arr[][4],int a,int b){
    int total = 0;
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            total+=arr[i][j];
        }
        cout<<"row-totals: "<<total<<endl;
    }
}
void largestRow(int arr[][4],int a,int b){
    int total = 0;
        int maxrow = 0;
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            total+=arr[i][j];
        }
        maxrow = maxrow<total?total:maxrow;
    }
        cout<<"max-row: "<<maxrow<<endl;
}
int main(){

    int arr[3][4];
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr[i][j];
        }
    }
    printer(arr,3,4);
    rowSum(arr,3,4);
    largestRow(arr,3,4);
}