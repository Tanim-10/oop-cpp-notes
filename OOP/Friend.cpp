#include <iostream>
using namespace std;  

class A{
    private:
    int x;

    public:
    A(int val): x(val) {} 

    int getX() const {
        return x;
    }
    void setX(int val) {
        x = val;
    }
    friend class C; // declaring class C as a friend of class A
    friend void print(A &a); // declaring function print as a friend of class A
};

class B{
    public:
    void showA(A &a) {
        cout << "Value of x in class A: " << a.getX() << endl;
        // cout<<a.x; // Error: cannot access private member of class A
    }
};

class C{
    public:
    void show(A &a) {
        cout << "Value of x in class A: " << a.getX() << endl;
        cout<<a.x;  // Allowed: class C is a friend of class A
    }
};

void print(A &a) {
    cout << "Value of x in class A: " << a.getX() << endl;
    cout<<a.x;  // Allowed: function print is a friend of class A
}   

int main() {
    A aObj(42);
    B bObj;
    bObj.showA(aObj);
    C cObj;
    cObj.show(aObj); // Allowed: class C is a friend of class A
    print(aObj); // Allowed: function print is a friend of class A

    return 0;
}