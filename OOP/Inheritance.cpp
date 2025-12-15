#include <iostream>
using namespace std;

class Animal{
    public:
    int age;
    int weight;

    private:
    void eat(){
        cout << "Eating..." << endl;
    }
    int height;
};

class Dog:public Animal{

};

class husky:protected Animal{  //multilevel inheritance example
    public:
        string name;
    void printWeight(){
        cout<<weight<<endl; // Allowed as weight is protected in derived class husky
    }

};

class Cat:private Animal{
    public:
    void printAge(){
        cout<<age<<endl; // Allowed as age is private in derived class Cat 
    }
    void printHeight() {
        // cout<<height<<endl; // Not allowed as height is private in base class Animal
    }
};

// multiple inheritance example

class A{
    public:
    int varA;
    int varCommon;
};

class B{
    public:
    int varB;
    int varCommon;
};

class C: public A, public B{
    public:
    void show(){
        cout<<"varA: "<<varA<<endl; // Allowed as varA is public in base class A
        cout<<"varB: "<<varB<<endl; // Allowed as varB is public in base class B
    }
};

int main() {
    Dog d1;
    // d1.eat(); // Not allowed as eat() is private in base class Animal
    cout<<d1.age<<endl;    // Allowed as age is public in base class Animal

    husky h1;
    // h1.eat(); // Not allowed as eat() is private in base class Animal
    cout<<h1.name<<endl; // Allowed as name is public in derived class husky
    h1.printWeight(); // Allowed as printWeight() is public in derived class husky

    Cat c1;
    // c1.eat(); // Not allowed as eat() is private in base class Animal
    // cout<<c1.age<<endl; // Not allowed as age is private in derived class Cat 
    c1.printAge(); // Allowed as printAge() is public in derived class Cat

    C obj;
    obj.varA = 10;
    obj.show(); // Allowed as show() is public in derived class C
    // cout<<obj.varCommon<<endl; // Not allowed as varCommon is ambiguous
    cout<<obj.A::varCommon<<" "<<obj.B::varCommon<<endl; // Allowed using scope resolution operator

    return 0;
}