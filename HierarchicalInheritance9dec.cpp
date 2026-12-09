
#include <iostream>
using namespace std;

// Parent Class
class Father {
public:
    void property() {
        cout << "Father has a House" << endl;
    }
};

// First Child
class Son : public Father {
public:
    void showSon() {
        cout << "Son is using House" << endl;
    }
};

// Second Child
class Daughter : public Father {
public:
    void showDaughter() {
        cout << "Daughter is using House" << endl;
    }
};

int main() {

    Son s1;
    Daughter d1;

    s1.property();
    s1.showSon();

    d1.property();
    d1.showDaughter();

    return 0;
}
