#include<iostream>
using namespace std;
struct Rectangle{            //Used to group similar members of data under a common name, can / cannot have similar data types.
    int length;              // application : user defined datatypes.
    int breadth;
}

struct Student{
    int roll;
    int classroom;
    char name[20];
    char address[40];

}

struct Cards{
    int face;
    int color;
    int shape;
}
int main(){
    struct Rectangle r;  //declaration of structure.
    struct Rectangle r = {10,20};  
    r.length = 40;
    r.breadth = 40;
    cout<<"Area: "<<r.length*r.breadth<<endl;

    
    struct Cards deck[52];  // defined 52 decks.
}

