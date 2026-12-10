
#include <iostream>
using namespace std;

class Addition {
public:
    int num;

    void getData(int a) {
        num = a;
    }

    // Overloading + operator
    Addition operator + (Addition obj) {
        Addition temp;
        temp.num = num + obj.num;
        return temp;
    }

    void display() {
        cout << "Sum: " << num;
    }
};

int main() {

    Addition a, b, c;

    a.getData(10);
    b.getData(20);

    c = a + b;

    c.display();

    return 0;
}
