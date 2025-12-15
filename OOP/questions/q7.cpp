// Write a program in C++ to create a class called ROOM with the protected members: length, breadth and height; with a parameterized constructor ROOM (int, int, int) to initialize its data members. It has a method void showData() to display the data member's value. A virtual function as void interior_design_cost() to display the interior design cost. Create the classes KITCHEN_ROOM, and LIVING_ROOM derived from Room class. Each derived class has a data member as rate_per_sqft. These classes have a constructor to initialize the rate_per_sqft data member with default values as Kitchen room @Rs120 and living room @rRs80. The method void interior_design_cost() overrides the parent class method to calculate and display the total cost. [Note: Design area of room= length*breadth + 2*(length*height)+ 2*(breadth*height)]. Now Create a base pointer to the ROOM class object and point to KITCHEN_ROOM and LIVING_ROOM objects and display the cost of interior design. Write a full C++ program to accomplish the above task.

#include <iostream>
using namespace std;

class Room
{
protected:
    int length;
    int breadth;
    int height;

public:
    Room(int l, int b, int h)
    {
        length = l;
        breadth = b;
        height = h;
    }

    void showData()
    {
        cout << length << " " << breadth << " " << height << endl;
    }

    virtual void interior_design_cost(){
        cout << "Base";
    }
};

class kitchen_Room : public Room
{
public:
    int rate_per_sqft;
    kitchen_Room(int l,int b, int h): Room(l,b,h), rate_per_sqft(120) {}
    void interior_design_cost() override
    {
        int area = 2 * (length * breadth) + 2 * (breadth * height) + 2 * (height * length);
        cout << "Cost: " << area * rate_per_sqft;
    }
};

class living_Room : public Room
{
public:
    int rate_per_sqft;
    living_Room(int l, int b, int h)
        : Room(l, b, h), rate_per_sqft(80)
    {}
    void interior_design_cost() override
    {
        int area = 2 * (length * breadth) + 2 * (breadth * height) + 2 * (height * length);
        cout << "Cost: " << area * rate_per_sqft;
    }
};

int main()
{
    kitchen_Room kitchen(10, 5, 6);
    living_Room living(12, 10, 8);

    Room *ptr;
    ptr = &kitchen;
    ptr->showData();
    ptr->interior_design_cost();

    ptr = &living;
    ptr->showData();
    ptr->interior_design_cost();

    return 0;
}