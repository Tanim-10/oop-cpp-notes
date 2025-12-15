#include <iostream>
using namespace std;

void num_print(int n) {
    cout << "Number: " << n << endl;
}

inline void num_print_inline(int n) {
    cout << "Number (inline): " << n << endl;
}

int main() {
    num_print(5); // Now if this function is called multiple times, it will not incur the overhead of a function call
    num_print_inline(10); // the compiler just replaces this line with the function code, so that there is no function call overhead

    //Function call overhead is the additional time and work required by the CPU to set up and return from a function call, including stack operations, argument passing, and saving/restoring state.
    return 0;
}