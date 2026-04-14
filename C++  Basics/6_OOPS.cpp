#include <iostream>
using namespace std;

class Car
{
private:
    int year; // to access this use getter/setter function
public:
    string model;
    string brand;
    int getYear()
    {
        return year;
    }
    void setYear(int y)
    {
        year = y;
    }

    void carInfo()
    {
        cout << brand << " " << model << " " << year << endl;
    }
};

class Rectangle
{
    int length;
    int breadth;

public:
     static string unit; // don't require obj to access, can be directly accessed through class.
    // static void perimeter(){
    //     cout<<2*(length+breadth)<<endl;
    // }
    Rectangle(int length, int breadth){    // constructor, automatically runs when object is called, moreover this is parameterized constructor
        this->length = length; // 'this is pointer' pointing to the address of current object(r)
        this->breadth = breadth;
        cout << "constructor called." << endl;
    }
    Rectangle(Rectangle &temp) // copy constructor
    {
        length = temp.length;
        breadth = temp.breadth;
    }
    int area()
    {
        return length * breadth;
    }
    ~Rectangle()
    { // destructor, called automatically with static obj., but for dynamic, manually.
        cout << "destructor called" << endl;
    }
};

string Rectangle::unit = "centimeter";
int main()
{

    // static object initialization
    Car obj;
    obj.setYear(1998);
    cout << obj.getYear() << endl;
    obj.carInfo();

    // dynamic
    Car *obj2 = new Car;

    // (*obj2).setYear(2020);
    // (*obj2).carInfo();
    // OR
    obj2->setYear(2024); // '->' is a dereferencing operator i.e *obj2.
    obj2->carInfo();

    Rectangle *r = new Rectangle(10, 20);
    cout << "area of rectangle is " << r->area() << endl;

    Rectangle r1(*r); // r1 coping from r object.
    cout << "area of copied rectangle is " << r1.area() << endl;
    cout << Rectangle::unit<<endl;
    delete r; // destructor called for deallocation of memory after use.
}



// Encapsulation : wrapping up data and methods/function inside an entity is called encapsulation.
// achieved by : using class and objects.
// advantages: enhanced security, can use as read-only, ease for unit test, and arranging.


// Polymorphism (one name, many form)
//  1) Compile time polymorphism:
//      * Method Overloading: we can have many functions with same name in a given class,
//        condition:- these funct. should have diff parameters or return type to be distinguished.

//      * Operator Overloading: operators can be used to perform diff funct.

//  2) Runtime Polymorphism:
//      * Method Overriding: (overriding-> changing previous state)
//          a method in parent and child class with same name. When there is certain modification in child method, that
//          will be reflected in obj. but if child method is empty, obj will refer parent method.

// Abstraction : (hiding implementation)
//      can be achieved using class, access modifiers.