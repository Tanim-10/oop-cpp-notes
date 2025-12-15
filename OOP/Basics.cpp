#include <iostream>
using namespace std;

class Animal{
    private:
    int weight;
    int height;
    
    public:
    int age;
    string name;

    void eat(){
        cout << "Eating..." << endl;
    }

    void sleep(){
        cout << "Sleeping..." << endl;
    }

    int getWeight(){
        return weight;
    }

    void setWeight(int w){
        weight = w;
    }

    int getHeight() {
        return height;
    }

    void setHeight(int age){
        // age = age; 
        this -> age = age; // this-> height refers to the height of the current class and not of the current function /parameter
    }

    //default constructor
    Animal() {
        this->weight = 0;
        this->height = 0;
        this->age = 0;
        this->name = "";
        cout<<"Constructor called!"<<endl;
    }

    //parameterized constructor
    Animal(int age) {
        this->age = age;
        cout<<"Parameterized Constructor called!"<<endl;
    }

    //copy constructor
    Animal(Animal &obj){
        this->age = obj.age;
        this->weight = obj.weight;
        this->height = obj.height;
        cout<<"Copy Constructor called!"<<endl;
    }

    ~Animal() {
        cout<<"Destructor called for "<<this->name<<endl;
    }

};

int main() {
    //object creation
    Animal dog; //static allocation
    dog.age = 5;
    dog.name = "Buddy";
    cout<<"Age of Dog: "<<dog.age<<endl;
    cout<<"Name of Dog: "<<dog.name<<endl;
    dog.eat();
    dog.sleep();
    dog.setWeight(20);
    cout<<"Weight of Dog: "<<dog.getWeight()<<" kg"<<endl;

    Animal* cat = new Animal; //dynamic allocation
    (*cat).age=4;
    cat->name = "Whiskers";
    cout<<"Age of Cat: "<<cat->age<<endl;
    cout<<"Name of Cat: "<<(*cat).name<<endl;
    cat->eat();
    (*cat).sleep();
    cat->setWeight(10);
    cout<<"Weight of Cat: "<<cat->getWeight()<<" kg"<<endl;

    Animal tiger(7); //parameterized constructor called
    cout<<"Age of Tiger: "<<tiger.age<<endl;

    //object copy
    Animal lion = tiger; //copy constructor called
    Animal cheetah(lion); //copy constructor called
    cout<<"Age of Lion: "<<lion.age<<endl; 

    delete cat; //manually calling destructor for dynamically allocated object

    return 0;
} 