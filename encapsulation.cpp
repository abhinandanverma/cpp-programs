#include <iostream>
using namespace std;

class Student
{
private:
    // Private data members
    int roll;
    int marks;

public:

    // Setter function
    void setData()
    {
        roll = 101;
        marks = 90;
    }

    // Getter function
    void getData()
    {
        cout << "Roll Number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    // Creating object
    Student s1;

    // Calling functions
    s1.setData();
    s1.getData();

    return 0;
}