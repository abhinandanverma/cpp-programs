
#include <iostream>
using namespace std;

// Class
class Number {
public:
    int num;

    // + operator overload
    void operator +(Number obj) {

        // Addition inside class
        cout << "Addition = " << num + obj.num<< endl;
    }
};

int main() {

    Number n1, n2;

    // Assign values
    n1.num = 10;
    n2.num = 20;

    Number n3 ,n4 ;
    n3.num =10;
    n4.num =29;

    // Calling overloaded operator
    n1 + n2;
    n3 + n4;

    return 0;
}
