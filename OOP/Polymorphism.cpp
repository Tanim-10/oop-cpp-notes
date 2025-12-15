#include <iostream>
using namespace std;

class Maths {
    public:
    //function overloading
    int sum(int a , int b) {
        return a + b;
    }
    int sum(int a , int b , int c) {
        return a + b + c;
    }
    double sum(double a , double b) {
        return a + b;
    }
};

//operator overloading
class Parameter{
    public:
    int val;

    void operator +(Parameter& obj){
        int value1 = this->val;
        int value2 = obj.val;
        cout<<(value2-value1)<<endl;
    }
};

class Animal{
    public:
    Animal(){
        cout<<"Animal Constructor called!"<<endl;
    }
    void speak(){
        cout<<"Speaking"<<endl;
    }
    void sleep(){
        cout<<"Sleeping"<<endl;
    }
    virtual void eat(){
        cout<<"Eating"<<endl;
    }
};

class Dog: public Animal{
    //function overriding
    public:
    Dog(){
        cout<<"Dog Constructor called!"<<endl;
    }
    void speak(){
        cout<<"Barking"<<endl;
    }
    void eat(){
        cout<<"Dog Eating"<<endl;
    }
};

int main() {
    Maths m;
    cout<<"Sum of 2 and 3: "<<m.sum(2,3)<<endl; // Calls sum(int, int)
    cout<<"Sum of 2, 3 and 4: "<<m.sum(2,3,4)<<endl; // Calls sum(int, int, int)
    cout<<"Sum of 2.5 and 3.5: "<<m.sum(2.5,3.5)<<endl; // Calls sum(double, double)

    Parameter p1, p2;
    p1.val = 10;
    p2.val = 20;
    p1+p2; // Calls overloaded + operator, outputs 10 (20 - 10)

    Animal a;
    a.speak(); // Calls Animal's speak()
    Dog d;
    d.speak(); // Calls Dog's overridden speak()
    d.sleep(); // Calls inherited sleep() from Animal

    //upcasting
    Animal *b = new Dog();
    b -> speak(); // Outputs "spekaing" due to upcasting
    b -> eat(); // Outputs "Dog Eating" due to virtual function

    //downcasting
    // Dog* d1 = new Animal(); // not allowed
    Dog* d1 = (Dog*) new Animal(); //forcefully typecasted 
    d1 -> speak(); // Calls Dog's's speak() due to downcasting
    d1 -> eat(); // Calls Animal's eat() due to virtual keyword
    //by default compiler always calls according to the pointer type, but if we want according to the object type we use virtual keyword

    // on calling animal , only animal constructor is called
    // on calling dog , first animal constructor is called then dog constructor is called   
    //Animal *a = new Dog(); // first animal constructor is called then dog constructor is called
    //Dog *d = (Dog*) new Animal(); // only animal constructor is called
    // thus constructor is called according to the object type

    return 0;
}