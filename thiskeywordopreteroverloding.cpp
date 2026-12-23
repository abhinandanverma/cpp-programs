#include <iostream>
using namespace std;

class Student {
public:
    int marks;

    void setMarks(int marks) {

        // this current object ke marks ko refer karta hai
        this->marks = marks;
    }

    void display() {
        cout << "Marks: " << marks<<endl;
    }
};

int main() {

    Student s1, s2;

    s1.setMarks(80);
    s2.setMarks(90);

    s1.display();

    // cout << endl;

    s2.display();

    return 0;
}