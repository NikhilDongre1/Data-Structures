#include<iostream>
using namespace std;

#define PI 3.14          // immutable

#define RectArea(a,b) (a*b)
int main(){

    int r = 10;
    int area = (PI * r * r);
    cout<<area<<endl;
    cout<<"area of rectangle :"<<RectArea(10,20);

}