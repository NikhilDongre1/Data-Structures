#include <iostream>
#include <vector>
using namespace std;


void headRecursion(int a)
{
    if (a > 0)
    { // base condition

        headRecursion(a - 1);
        cout << a << endl;
    }
}
void tailRecursion(int a)
{
    if (a > 0)
    {
        cout << a << endl;
        tailRecursion(a - 1);
    }
}
int fibonacci(int n){
    if(n==0 || n==1){
        return 1;
    }
    if(n>0){

    return fibonacci(n-1) + fibonacci(n-2);
    }
}

int sayNum(int n,string arr[]){
    if(n==0){
    return 0;
    }
        int digit = n%10;
        n=n/10;
        sayNum(n,arr);
        cout<<arr[digit]<<" ";
}
int main()
{
    int n = 5;
    headRecursion(n);
    cout << "-----------------" << endl;
    tailRecursion(n);
    cout<<fibonacci(n)<<endl;
    string arr[4] = {"zero","one","two","three"};
    sayNum(1230,arr);
}