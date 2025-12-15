// Define a class called Array to simulate a dynamic array of integers. The cass should have two data members declared in private access: the first one is the length of the array, that is to hold the number of elements in it. The second one is a pointer to an array that holds the data values. In the public section, it should have a parameterised constructor that allocate reuired memory to hold the array elements. The argument to the constructor is length of the array. It should also have a destructor to destroy the dynamically created array. A function 'disp()', display the elements present in the array object. A member function shiftZerosToLeft() which will shift all the O's present in the array towards its initial positions.
/* Ex. if array elements are:          2 4 0 20 0 9 12 0
Post shiftZerosToLeft() operation:     0 0 0 2  4 20 9 12
Write a full program in c++ to accomplish the following driver pseudo code.
int main () {
Array A(10); //10 is the array-length
Array B(A);
A. shift ZerosToLeft ();
A. disp ();
return 0; */

#include <iostream>
using namespace std;

class Array
{
private:
    int length;
    int *p;

public:
    Array(int n)
    {
        length = n;
        p = new int[n];
        for (int i = 0; i < length; i++) {
            cin >> p[i];
        }
    }

        Array(Array &A) {
        length = A.length;
        p = new int[length];
        for (int i = 0; i < length; i++) {
            p[i] = A.p[i];
        }
    }

    void disp()
    {
        for (int i = 0; i < length; i++)
            cout << p[i] << " ";
    }

    void shiftZerosToLeft()
    {
        int count = 0;
        for (int i = 0; i < length; i++)
        {
            if (p[i] == 0)
            {
                for (int j = i; j > count; j--)
                {
                    int temp = p[j];
                    p[j] = p[j - 1];
                    p[j - 1] = temp;
                }
                count++;
            }
        }
    }

    ~Array()
    {
        delete[] p;
    }
};

int main()
{
    Array A(10); // 10 is the array-length
    Array B(A);
    A.shiftZerosToLeft();
    A.disp();
    return 0;
}