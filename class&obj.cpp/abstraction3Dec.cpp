#include <iostream>
using namespace std;

class Employee
{
private:
    int basicSalary;  // Private data
    int bonus;
    int totalSalary;

public:

    // Salary calculate karne ka function
    void calculateSalary()
    {
        basicSalary = 15000;
        bonus = 5000;

        totalSalary = basicSalary + bonus;
    }

    // Salary display karne ka function
    void display()
    {
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << totalSalary << endl;
    }
};

int main()
{
    Employee e1;  // Object create

    e1.calculateSalary();
    e1.display();

    return 0;
}