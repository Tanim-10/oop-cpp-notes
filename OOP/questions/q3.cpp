//Define a class named MyString that could work as a user defined string type with data member as character pointer to hold the strings. Include a default constructor that will enable us to create an uninitialized String S1 and initialize objects with a string constant at the time of construction like String S2("Happy Programming") and S3(" -- OOPS"). Include aoperator method that adds (means concatenate) two strings to make a third string. Note that the statement MyString S1 = S2; will be perfectly reasonable expression to copy one string into another. Write a complete program to test your class to see that it does the following tasks: · Creates objects S2, S3 with given string constants. · Create another object S1, and initialize it with value of S2 · Accomplish S1=S2+ S3 · Displays the resultant string object.

#include <iostream>
using namespace std;

