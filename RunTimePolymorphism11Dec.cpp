
#include <iostream>
using namespace std;

// Parent class
class Father {
public:

    void show() {
        cout << "Father is working" << endl;
    }
};

// Child class
class Son : public Father {
public:

    void show() {
        cout << "Son is studying" << endl;
    }
};

int main() {

    Father f;
    Son s;

    f.show();
    s.show();

    // Father f;
    // f.show();

    // Son s;
    // s.show();


    return 0;
}
