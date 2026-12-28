#include<iostream>
using namespace std;
class Student{
public:
    Student(){
        cout<< "Constructor Called" <<endl;
    }

    ~Student(){
        cout << "Destructor Caled" <<endl;

    }
};

int main(){
    Student s1;
     
    cout << "program Running" <<endl;

    return 0;
}
