#include <iostream>
using namespace std;

class abc {
    public:
    int x;
    int y;

    void print() const{
        cout << "x: " << x << ", y: " << y << endl; // a hidden this pointer is passed to non-static member functions
    }
};

class xyz {
    public:
    static int a;
    static int b;
    int c;
    void print() const{
        cout<<"Static members: ";
        cout << "a: " << a << ", b: " << b << ", c: " << c << endl; 
    }
    static void static_print(){
        cout<<"Static members from static function: ";
        cout << "a: " << a << ", b: " << b << endl; 
        // cout<<c; // Error: static member functions cannot access non-static members
    }
};

int xyz::a; // static members must be defined outside the class
int xyz::b;

int main(){
    abc obj1 = {10, 20};
    abc obj2 = {30, 40};
    obj1.print();
    obj2.print();

    // xyz obj3={10,20}; xyz obj4={30,40}; // Error: static members cannot be initialized using object
    xyz obj3;
    xyz obj4;
    obj3.a = 10;
    obj3.b = 20;
    obj3.c = 30;
    obj3.print();
    obj4.print(); // static members are shared among all objects of the class
    obj4.a = 40;
    obj4.b = 50;
    obj4.c = 60;
    obj3.print(); // changes made using obj4 are reflected in obj3
    obj4.print();
    xyz::static_print(); // static member function can be called using class name, can be also called as obj4.static_print(), but always passes the same function for all objects

    return 0;
}