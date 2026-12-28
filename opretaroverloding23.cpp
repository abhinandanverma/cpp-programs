#include <iostream>
using namespace std;

// Student class
class Student {
public:
    int marks;

    // + operator overload
    Student operator + (Student s) {

        Student temp;

        temp.marks = marks + s.marks;

        return temp;
    }

    // Display function
    void display() {
        cout << "Total Marks: " << marks;
    }
};

int main() {

    // Three objects create kiye
    Student s1, s2, s3;

    // Marks assign kiye
    s1.marks = 40;
    s2.marks = 50;

    // Dono objects ke marks add kiye
    s3 = s1 + s2;

    // Result display kiya
    s3.display();

    return 0;
}