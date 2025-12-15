#include <iostream>
using namespace std;
void learn_const();

class abc{
    int x; // if we use mutable keyword before int , we can change x in const functions
    int *y;
    const int z;

    public:
    /* abc(int _x, int _y, int _z=0){
        int x = _x;
        y = new int(_y);
        // z = _z; // as z is const , it cannot be initialised here 
    } */

    //initialisation list
    abc(int _x, int _y): x(_x), y(new int(_y)), z(0) { // however z can be initialised here
        x = 20;
        // z = 30;  // Error: cannot modify const member variable z even in constructor body
    } 

    int getX() const{
        // x=10; // Error: cannot modify member variable x in a const function , would be allowed if x was declared as mutable
        return x;
    }
    int getY() const{
        int f=10;
        // y = &f;  // Error: cannot modify member pointer y in a const function
        return *y;
    }
    void getZ() { 
        cout<<z<<endl;
    }
    void setX(int x){
        this->x = x;
    }
    void setY(int y){
        *(this->y) = y;
    }
};

void printabc(const abc &obj){ // if the object is const , we can only call const functions on it
    cout<<obj.getX()<<endl;
    cout<<obj.getY()<<endl;
    // cout<<obj.getZ()<<endl; // Error: getZ() is not a const function but the object is const
    // obj.setX(20); // Error: cannot call non-const function setX on const object
}

int main() {
    abc obj(5,10);
    printabc(obj);


    // learn_const();
    return 0;
}

void learn_const() {
    const int x = 5; 
    // x = 10; // Error: cannot modify a const variable

    // 2.const with pointers
    const int *a = new int(10); //const data , non const pointer 
    // *a = 10; // Error: cannot modify value at address pointed by a
    cout<<*a<<endl;
    int b =20;
    a = &b; // Allowed: can change pointer to point to another address
    cout<<*a<<endl;

    int *const p = new int(10); //non const data , const pointer
    // p = &b; // Error: cannot change address stored in pointer p
    cout << *p << endl;
    *p = 20; // Allowed: can modify value at address pointed by p
    cout << *p << endl;

    const int *const q= new int(10); //const data , const pointer
    // q = &b; // Error: cannot change address stored in pointer q
    // *q = 20; // Error: cannot modify value at address pointed by q
    cout<<*q<<endl;
}