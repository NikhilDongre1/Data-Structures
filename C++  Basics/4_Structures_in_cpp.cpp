#include<iostream>
using namespace std;

class Rectangle{
    private:
    int length;
    int breadth;

    public:
    Rectangle(int l, int b){      //constructor :- runs by default whenever the class obj is called.
        length = l;
        breadth  = b; 
    }
    void setLength(int l){
        length = l;
    }
    int getLength(){
        return length;
    }
    int areaOfRect(){
        return length*breadth;
    }
    int perimeter();

    ~Rectangle(){//destructure
    } 
};

int Rectangle::perimeter(){
    return 2*(length+breadth);
}
int main(){
    Rectangle r(11,22);

    r.setLength(12);
    cout<<r.getLength()<<endl;
    cout<<r.areaOfRect()<<endl;
    cout<<"Perimeter: "<<r.perimeter()<<endl;

}

// template vid....