#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>> n;
    int arr[n];
    map<int,int> mpp;      //O(logn)
    // unordered_map<int,int> mppp;   //average case - O(1), worst case (rare) - O(n), 
    //So unordered_map is perffered first.

    for(int i=0;i<n;i++){
        cin>> arr[i];  
        mpp[arr[i]]++; 
    }

    int q;
    cin>>q;
    while(q--){
        int x;
        cin>>x;
        cout<<"repeated: "<<mpp[x]<<endl;
        
    }
    }
