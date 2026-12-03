
#include <iostream>
using namespace std;

class Number {
public:
    int x;

    // == operator overload
    void operator ==(Number obj) {

        // Check whether values are equal
        if (x == obj.x) {
            cout << "Both numbers are equal";
        }
        else {
            cout << "Numbers are not equal";
        }
    }
};

int main() {

    Number n1, n2;

    // Assign values
    n1.x = 20;
    n2.x = 20;

    // Calling overloaded operator
    n1 == n2;

    return 0;
}
