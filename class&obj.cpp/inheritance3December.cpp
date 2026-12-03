#include <iostream>
using namespace std;

// Base Class
class Student
{
public:
    int rollNo = 101;
    int marks = 85;

    void showStudent()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

// Derived Class
class Result : public Student
{
public:
    int bonus = 5;

    void showResult()
    {
        cout << "Bonus Marks: " << bonus << endl;
        cout << "Total Marks: " << marks + bonus << endl;
    }
};

int main()
{
    Result r1;

    // Parent class ka function
    r1.showStudent();

    // Child class ka function
    r1.showResult();

    return 0;
}