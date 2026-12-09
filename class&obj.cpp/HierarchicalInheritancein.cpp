
#include <iostream>
using namespace std;

// Parent Class
class Father {
public:
    int money = 50000;

    void showFather() {
        cout << "Father Money: " << money << endl;
    }
};

// First Child Class
class Son : public Father {
public:
    void showSon() {
        cout << "Son is using Father's property" << endl;
    }
};

// Second Child Class
class Daughter : public Father {
public:
    void showDaughter() {
        cout << "Daughter is using Father's property" << endl;
    }
};

int main() {

    // Son object
    Son s1;

    // Daughter object
    Daughter d1;

    cout << "Son Details" << endl;
    s1.showFather();
    s1.showSon();

    cout << endl;

    cout << "Daughter Details" << endl;
    d1.showFather();
    d1.showDaughter();

    return 0;
}
