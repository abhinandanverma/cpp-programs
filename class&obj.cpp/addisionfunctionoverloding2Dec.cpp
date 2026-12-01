
#include <iostream>
using namespace std;

class Number {
public:

    // Add two numbers
    void add(int a, int b) {
        cout << "Addition = " << a + b << endl;
    }

    // Add three numbers
    void add(int a, int b, int c) {
        cout << "Addition = " << a + b + c << endl;
    }
};

int main() {

    Number n;

    // Calling function with two arguments
    n.add(10, 20);

    // Calling function with three arguments
    n.add(10, 20, 30);

    return 0;
}
