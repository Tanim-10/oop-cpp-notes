#include <iostream>
using namespace std;

int main() {

    int *a = new int[5]; //dynamic memory allocation of 1D array
    delete []a; //deallocating the memory 

    int row = 5 , col = 4;
    //dynamic memory allocation of 2D array
    int **arr = new int*[row]; //arr is a pointer in stack memory that points to an array of int pointers in heap memory
    for(int i=0;i<row;i++){
        arr[i]=new int[col]; //each arr[i] is a pointer in heap memory that points to an array of integers in heap memory
    }

    //printing the 2D array
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            arr[i][j] = i+j;
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    //deallocating the 2D array
    for(int i=0;i<row;i++) {
        delete []arr[i]; //deallocating each row        
    }
    delete []arr; //deallocating the array of pointers

    return 0;
}