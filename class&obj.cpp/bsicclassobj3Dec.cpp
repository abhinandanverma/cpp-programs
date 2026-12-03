#include<iostream>
using namespace std;

class Student {
    string name;
    int rollNo;
    public:
      void setData(string n , int r){
        name = n ;
        rollNo = r ;
      }

    void display(){
        cout<< "Name =" <<name <<endl;
        cout<<" RollNo =" << rollNo;
    }
};
int main(){
    Student s1;
    s1.setData("Abhinandan" ,103);

    s1.display();
}