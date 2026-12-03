
#include <iostream>
using namespace std;

class A {
public:
    int x;

    // + operator ko overload kiya
    A operator +(A obj) {
        A temp;

        temp.x = x + obj.x;

        return temp;
    }
};

int main() {

    A a, b, c;

    a.x = 5;
    b.x = 15;

    // Operator Overloading
    c = a + b;

    cout << c.x;

    return 0;
}
