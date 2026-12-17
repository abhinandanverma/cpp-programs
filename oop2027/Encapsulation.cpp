// #include<iostream>
// using namespace std;

// class Student{
//     private:
//         int marks;
//     public:
//         void setmark(int m){
//             marks = m;
//         }
//         void getmark(){
//             cout<< "Marks = " <<marks;
//         }
// };
// int main(){
//     Student s1;
//     s1.setmark(90);
//     s1.getmark();

//     return 0;

// }

#include<iostream>
using namespace std;

class Student{
    private:
        int marks;
    public:
        void setMarkes(int m){
            marks = m;
        }
        void getMarks(){
            cout<< "Marks = "<<marks;
        }
};
 
int main(){
    Student s1;
    s1.setMarkes(99);
    s1.getMarks();
    
    return 0;
    
}
    