
#include <iostream>
using namespace std;

// Class create ki
class Number {
public:
    int a = 50 ;
    int b = 100;

    // Largest number find karne ka function
    void largest() {
        if (a > b) {
            cout << "Number A is Largest Number: " << a;
        }
        else {
            cout << " Number B is Largest Number: " << b;
        }
    }
};

int main() {

    // Object create kiya
    Number obj;

    // Values assign ki
    // obj.a = 50;
    // obj.b = 80;

    // Function call
    obj.largest();

    return 0;
}
