#include <iostream>
using namespace std;

struct Rectangle
{
    int length;
    int breadth;
};

void pointer(int *p)
{
    cout << *p << endl;
}
int update(int *p)
{
    return *p + 1;
}
int ArrSum(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum;
}
int main()
{
    // why?
    //  pointer is used to access memory address of a data variable.
    // mostly our program  can only access main and stack memory but not heap memory address,
    //  while the pointer can access heap memory.

    //     int a=10; // data variable
    //     int *p; //address variable

    //     p =&a;  //address initialised, p points to the address of a.

    //     cout<<"a: "<<a<<endl;
    //     cout<<"*p: "<<*p<<endl;  //dereferncing , value at address stored in p.
    //     cout<<"&a: "<<&a<<endl;
    //     cout<<"p: "<<p<<endl;
    //     cout<<"size of a:"<<sizeof(a)<<endl;
    //     cout<<"size of pointer:"<<sizeof(p)<<endl;

    //     //pointer pointing to dynamically allocation array (inside heap).
    //     int *p1;
    //     p1 = new int[5];

    //    // refernce variable
    //    int x = 20;
    //    int &r = x; //r having  address of x.
    //    x+=1;
    //    cout<<"x: "<<x<<endl;
    //    cout<<"r: "<<r<<endl;

    // // pointing to a structure
    // struct Rectangle t = {10,5};
    // struct Rectangle *ptr = &t;
    // t.length = 15;
    // // (*ptr).length = 20;  //conventional method
    // ptr->length = 20;      //new method,       value at address stored in ptr
    // cout<<t.length<<endl;









    // // array
    // int arr[10] = {10, 20, 30, 40, 50};
    // cout << "first index address: " << arr << endl;
    // cout << "first index address: " << &arr[0] << endl;
    // cout << "value at address : " << *arr << endl;
    // cout << "value at address : " << *(&arr[2]) << endl;
    // cout << *arr + 2 << endl;
    // cout << *(arr + 2) << endl;
    // // arr[i] = *(arr + i)  this is how it is actually implemented in compiler.

    // // avoid pointers in char, char array.

    // // functions with pointer.
    // int x = 120;
    // int *ptr = &x;
    // pointer(ptr);
    // cout << update(ptr) << endl;

    // cout << "sum is :" << ArrSum(arr, 5); // array in function are by default pass by pointers, so no need to use * ...








int i = 5;
int *ptr = &i;
int **ptr2 = &ptr;

cout<<"address of i : "<<&i<<" "<<ptr<<" "<<*ptr2<<endl;
cout<<"value of i : "<<i<<" "<<*ptr<<" "<< **ptr2<<endl;

cout<<"address of ptr: "<<&ptr<<" "<<ptr2<<endl;










}