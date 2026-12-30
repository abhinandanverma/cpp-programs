#include <iostream>
using namespace std;

// Student class
class Student
{
public:
    int roll;
    int marks;

    // Function to display details
    void display()
    {
        cout << "Roll Number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    // Creating object
    Student s1;

    // Assigning values
    s1.roll = 101;
    s1.marks = 85;

    // Calling function
    s1.display();

    return 0;
}