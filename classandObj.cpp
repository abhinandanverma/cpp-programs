#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int roll;
    
    void input(){
        cout<< "Enter name: ";
        cin >> name;

        cout<< "Enter roll number: ";
        cin>> roll;
    }
    void display(){
        cout<< "Student name: " << name;
        cout<< "Student roll: " <<roll;
    }
};
int main (){
    Student s1;
    s1.input();
    s1.display();

    return 0;
}