// Create a Class named Point with xcoord and ycoord as its data member in private scope. Use parameterized constructor to construct the points objects. Later define another class named Rectangle which takes two Point objects pl and p2 as its data members. Write a method to Rectangle class to find the area of the rectangle object R. Display the area of R.

#include <iostream>
using namespace std;

class Point{
    private: 
    int xcoord;
    int ycoord;

    public:
    Point(int x,int y): xcoord(x), ycoord(y){}

    int getx() const{
        return xcoord;
    }
    int gety() const{
        return ycoord;
    }
};

class Rectangle{
    public:
    Point p1;
    Point p2;
    int area;   

    Rectangle(Point a, Point b) : p1(a), p2(b) {}

    void Area (){
        int width = abs(p1.getx() - p2.getx());
        int height = abs(p1.gety() - p2.gety());
        area = width * height;
    }

    void display() {
        cout << "Area: "<<area;
    }
};

int main() {
    Point p1(5,5);
    Point p2(10,10);

    Rectangle R(p1,p2);
    R.Area();
    R.display();

    return 0;
}