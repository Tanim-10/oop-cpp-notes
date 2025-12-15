#include <iostream>
using namespace std;

// the compiler replaces all macros before compilation, i.e all PI will be replaced by 3.14 just before compilation , and the line #define PI 3.14 , will not be present in the compiled code
// we prefer macros over using a global variable because global variables occupy memory space whereas macros do not occupy any memory space

#define PI 3.14
#define CIRCLE_AREA(r) (PI*(r)*(r))
#define MAX(a,b) ((a>b)?a:b)

void circle_area(int r) {
    int a = CIRCLE_AREA(r);
}
void circle_perimeter(int r) {
    int p = 2 * PI * r;
}

void lol(){
    int a= 10;
    int x =36;
    int c = MAX(a,x);
}
void lol2(){
    int a= 5;
    int b = 15;
    int c = MAX(a,b);
}

int main() {
    circle_area(5);
    circle_perimeter(7);
    lol();
    lol2();
    return 0;
}
