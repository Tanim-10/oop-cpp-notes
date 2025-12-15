// Design a class named Box whose dimensions are integers and private to the class. The dimensions are labeled: length l, breadth b, and height h. The default constructor of the class should initialize l, b, and h to 0. The parameterized constructor Box(int length, int breadth, int height) should initialize Box's l, b, and h to length, breadth and height. Apart from the above, the class should have functions: int getLength(): returns box's length, int getBreadth(): returns box's breadth, int getHeight(): returns box's height. Overload the operator < for the class Box. Box A < Box B if:
/* A.I < B.l
or A.b < B.b and A.l == B.l
or A.h < B.h and A.b == B.b and A.l == B.l
//as well as Overload the operator << for the class Box(). so that, If B is an object of class Box, then cout << B should print B.b, B.l and B.h on a single line separated by spaces. Constraints: Two boxes being compared using the < operator will not have all three dimensions equal. Complete the program for the following driver code.
int main (){
cin>>1>>b>>h;
Box B1(1, b, h);
cin>>1>>b>>h;
Box B2(1, b, h);
cout << "small Box dimention is:"
if (B1 < B2)
cout << B1;
cout << B2; */

#include <iostream>
using namespace std;

class Box
{
private:
    int l;
    int b;
    int h;

public:
    Box()
    {
        l = 0;
        b = 0;
        h = 0;
    }
    Box(int length, int breadth, int height)
    {
        l = length;
        b = breadth;
        h = height;
    }

    int getLength()
    {
        return l;
    }
    int getBreadth()
    {
        return b;
    }
    int getHeight()
    {
        return h;
    }

    bool operator<(Box &other)
    {
        if (l < other.l)
            return true;
        if (l == other.l && b < other.b)
            return true;
        if (l == other.l && b == other.b && h < other.h)
            return true;
        return false;
    }

    friend ostream &operator<<(ostream &out, const Box &box)
    {
        out << box.l << " " << box.b << " " << box.h;
        return out;
    }
};

int main()
{
    int l, b, h;
    cin >> l >> b >> h;
    Box B1(l, b, h);
    cin >> l >> b >> h;
    Box B2(l, b, h);
    cout << "small Box dimention is:";
    if (B1 < B2)
        cout << B1;
    else
        cout << B2;
    return 0;
}