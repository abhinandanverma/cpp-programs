
#include <iostream>
using namespace std;

// Class
class Number {
public:
    int num;

    // Function to overload + operator
    Number operator +(Number obj) {
        Number result;

        // Add two object values
        result.num = num + obj.num;

        return result;
    }
};

int main() {

    // Create three objects
    Number n1, n2, n3;

    // Assign values
    n1.num = 10;
    n2.num = 20;

    // Add two objects using + operator
    n3 = n1 + n2;

    // Display result
    cout << "First Number: " << n1.num << endl;
    cout << "Second Number: " << n2.num << endl;
    cout << "Addition: " << n3.num << endl;

    return 0;
}
