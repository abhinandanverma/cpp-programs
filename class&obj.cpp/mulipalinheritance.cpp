
#include <iostream>
using namespace std;

// First Parent Class
class Father {
public:
    int money = 50000;

    void showFather() {
        cout << "Father Money: " << money << endl;
    }
};

// Second Parent Class
class Mother {
public:
    int gold = 20000;

    void showMother() {
        cout << "Mother Gold: " << gold << endl;
    }
};

// Child Class
class Son : public Father, public Mother {
public:
    void showSon() {
        cout << "Son is using parents properties" << endl;
    }
};

int main() {

    // Son class ka object
    Son s1;

    // Father ka function
    s1.showFather();

    // Mother ka function
    s1.showMother();

    // Son ka function
    s1.showSon();

    return 0;
}
