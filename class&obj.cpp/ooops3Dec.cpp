#include <iostream>
using namespace std;

class Student
{
private:
    int marks;  // Private data

public:
    // Marks set karne ka function
    void setMarks()
    {
        marks = 90;
    }

    // Marks display karne ka function
    void showMarks()
    {
        cout << "Student Marks: " << marks;
    }
};

int main()
{
    Student s1;  // Object create

    s1.setMarks();
    s1.showMarks();

    return 0;
}