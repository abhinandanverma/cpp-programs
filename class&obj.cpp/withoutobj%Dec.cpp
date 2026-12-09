
#include <iostream>
using namespace std;

class Employee {
public:
    int id;
    int salary;

    void display() {
        cout << "Employee Details" << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {

    Employee e1;

    e1.id = 101;
    e1.salary = 25000;

    e1.display();

    return 0;
}
