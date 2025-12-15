//Create a class named aay that includes an 'integer pointer' to hold aay of integers dynamically and its size as two of it's data members. Use a constructor to initialize both the aay and its size. Write a non-member function called shift Right that accepts the following parameters: . An object of the aay class. · Two integers, left and right, specifying the sub-part of the aay to be shifted. · A positive integer, forward_shift, indicate the number of positions to shift the elements right. The function should verify that left is less than or equal to right and that distance is greater than zero. If either condition is not met, the function should return 1 to indicate an error. Otherwise, it should shift the contents of the aay cells with indices from left to right by distance positions to the right and return 0 to indicate success. Exercise a full program.

#include <iostream>
using namespace std;

class Array{
    public:
    int *a;
    int n;

    Array(int size){
        n=size;
        a = new int[n]; 
    }

};

int shift_right(Array &arr,int left, int right, int forward_shift) {
    if(left>right || forward_shift<=0)
        return 1;
    int n= right-left+1;
        forward_shift = forward_shift % n; // handle larger values
    for (int r = 0; r < forward_shift; r++) {
        int temp = arr.a[right];
        for (int i = right; i > left; i--) {
            arr.a[i] = arr.a[i - 1];
            arr.a[left] = temp;
        }
    }
    return 0;
}

int main() {
    Array obj1(5);
    shift_right(obj1,0,4,3);

    return 0;
}

