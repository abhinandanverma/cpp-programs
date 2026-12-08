
#include <iostream>
using namespace std;

// First Parent Class
class Father {
public:
    void car() {
        cout << "Father has a Car" << endl;
    }
};

// Second Parent Class
class Mother {
public:
    void bike() {
        cout << "Mother has a Bike" << endl;
    }
};

// Child Class
class Son : public Father, public Mother {
public:
    void show() {
        cout << "Son has both Car and Bike" << endl;
    }
};

int main() {

    Son s1;

    s1.car();
    s1.bike();
    s1.show();

    return 0;
}
