
#include <iostream>
using namespace std;

class Student {

private:
    int marks;

public:

    // Marks set karne ka function
    void setMarks() {
        marks = 90;
    }

    // Marks show karne ka function
    void showMarks() {
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    Student s1;

    s1.setMarks();
    s1.showMarks();

    return 0;
}
