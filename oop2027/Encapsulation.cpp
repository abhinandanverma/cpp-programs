#include<iostream>
using namespace std;

class Student{
    private:
        int marks;
    public:
        void setmark(int m){
            marks = m;
        }
        void getmark(){
            cout<< "Marks = " <<marks;
        }
};
int main(){
    Student s1;
    s1.setmark(90);
    s1.getmark();

    return 0;

}