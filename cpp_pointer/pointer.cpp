#include <iostream>
using namespace std;

int main(){
    // A pointer is just a variable that stores
    // the memory address of another variable

    int x = 42; //normal variable
    int* p = &x; //pointer to x, storing the memory address of x

    cout << "The value of x: " << x << endl;              // shows the actual value of x
    cout << "Address of x: " << &x << endl;               // shows the memory address of x
    cout << "Value store in p: " << p << endl;            // show the value stored in the p pointer
    cout << "Value pointed by p: " << *p << endl;         // shows the value stored in the pointer pointed by p

    return 0;
}