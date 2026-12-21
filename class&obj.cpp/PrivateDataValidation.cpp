#include <iostream>
using namespace std;

class Student {
private:
    int marks;  // Private variable

public:
    // Marks set karne ka function
    void setMarks(int m) {
        if (m >= 0 && m <= 100) {
            marks = m;
            cout << "Marks saved successfully!" << endl;
        }
        else {
            cout << "Invalid Marks!" << endl;
        }
    }

    // Marks show karne ka function
    void showMarks() {
        cout << "Student Marks: " << marks;
    }
};

int main() {
    Student s1;

    s1.setMarks(85);
    s1.showMarks();

    s1.setMarks(112);
    s1.showMarks();

    return 0;
}