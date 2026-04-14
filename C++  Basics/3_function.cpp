#include<iostream>
using namespace std;


struct Rectangle{
    int length;
    int breadth;
};

// using functions in code is also called modular or procedural prgramming

int sum(int x,int y){  // formal parameter
    return x+y;
}

// // PASS BY VALUE (which does not work well when needed to return any value, as swapping x and y does not swap a and b )
// void swap(int x,int y){
//     int temp = x;
//         x = y;
//         y = temp;
// }

// // PASS BY ADDRESS -  x,y takes address of a,b , works. 
// void swap(int *x,int *y){ 
//     int temp = *x;
//     *x = *y;   // dereferencing
//     *y = temp;
// }

// // PASS BY REFERENCE - x,y and a,b now have same address, so any change in x,y will be reflected in a,b. (careful while using complex function. )
void swap (int &x,int &y){
    int temp = x;
    x = y;
    y = temp;
}

// PASS BY VALUE STRUCTURE , if want to modify the value of structure element, use PASS BY REFERENCE (struct Rectangle &r1).
int areaOfRect(struct Rectangle r1){ 
    return r1.length*r1.breadth;
}

//PASS BY ADDRESS STRUCTURE
void changeLength(struct Rectangle *p,int l){
    p->length = l;
}

void initializeStruct(struct Rectangle *p, int l, int b){
    p->length = l;
    p->breadth = b;
}

int main(){

    int a=10;
    int b = 20;
    int c= sum(a,b); //actual parameter/argument
     swap(a,b);  // for pass by val and reference.
    // swap(&a,&b); // for pass by address.

    cout<<a<<" "<<b<<endl;
    cout<<"a+b: "<<c<<endl;



    struct Rectangle r;
    initializeStruct(&r,12,15);
    cout<<r.length<<" "<<r.breadth<<endl;
    cout<<"Area of rectangle: "<<areaOfRect(r)<<endl;
    changeLength(&r,20);
    cout<<"Changed length: "<<r.length;

}


//* arrays in parameter are always passed by address.