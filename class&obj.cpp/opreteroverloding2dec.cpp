
#include <iostream>
using namespace std;

class Number {
public:
    int x;

    // > operator overload
    void operator >(Number obj) {

        // Compare two object values
        if (x > obj.x) {
            cout << "First number is greater";
        }
        else {
            cout << "Second number is greater";
        }
    }
};

int main() {

    Number n1, n2;

    // Assign values
    n1.x = 50;
    n2.x = 30;

    // Calling overloaded operator
    n1 > n2;

    return 0;
}
