#include<iostream>
using namespace std;

// Bitwise operators in C++
    int get_bit(int n,int i){
        int mask = 1<<i;
        return (n & mask);
    }
    int set_bit(int n,int i){
        int mask = 1<<i;
        return (n | mask);
    }
    int clear_bit(int n,int i){
        int mask = ~(1<<i);
        return (n & mask);
    }

    int update_bit(int n,int i,int value){   //value: 0 or 1
        int mask = value<<i;
        return (n | mask);
    }

    int clear_last_bit(int n,int i){   
        int mask = -1<<i;              //
        return (n & mask);
    }
int main(){
   
    int a = 1;
    int b = 0;

    // cout<<"a | b: "<<(a|b)<<endl;
    // cout<<"a & b: "<<(a&b)<<endl;
    // cout<<"a ^ b: "<<(a^b)<<endl;
    // cout<<"~a: "<<(~a)<<endl;
    cout<<"a << 1: "<<(a<<1)<<endl;
    cout<<"a >> 1: "<<(a>>1)<<endl;

    return 0;


}