
#include <iostream>
using namespace std;

// Class create ki
class Student {

private:
    // Private data members
    int rollNo;
    int marks;

public:

    // Data set karne ka function
    void setData() {
        rollNo = 101;
        marks = 85;
    }

    // Data display karne ka function
    void getData() {
        cout << "Student Details" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    // Object create kiya
    Student s1;

    // Functions call kiye
    s1.setData();
    s1.getData();

    return 0;
}
