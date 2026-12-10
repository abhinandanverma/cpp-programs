
#include <iostream>
using namespace std;

class Addition {
public:

    // Add two numbers
    void add(int a, int b) {
        cout << "Sum: " << a + b << endl;
    }

    // Add three numbers
    void add(int a, int b, int c) {
        cout << "Sum: " << a + b + c << endl;
    }
};

int main() {

    Addition obj;

    obj.add(10, 20);
    obj.add(10, 20, 30);

    return 0;
}
