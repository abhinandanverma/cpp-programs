
#include <iostream>
using namespace std;

class A {
public:
    int x;

    // * operator overload
    void operator *(A obj) {

        // Multiply two object values
        cout << "Multiplication = " << x * obj.x;
    }
};

int main() {

    A a, b;

    // Assign values
    a.x = 5;
    b.x = 6;

    // Calling overloaded operator
    a * b;

    return 0;
}
