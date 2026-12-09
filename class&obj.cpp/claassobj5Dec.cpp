
// #include <iostream>
// using namespace std;

// // Class create ki
// class Student {
// public:
//     int rollNo;
//     int marks;

//     // Function class ke andar
//     void showDetails() {
//         cout << "Student Details" << endl;
//         cout << "Roll No: " << rollNo << endl;
//         cout << "Marks: " << marks << endl;
//     }
// };

// int main() {

//     // Object create kiya
//     Student s1;

//     // Object se values assign ki
//     s1.rollNo = 10;
//     s1.marks = 85;

//     // Function call kiya
//     s1.showDetails();

//     return 0;
// }



    #include<iostream>
    using namespace std;

    class  Student{
        public:
            int rollNo;
            int marke;
        void showDetails(){
            cout<< "Student Detials :"<<endl;
            cout<<"Rollno = " << rollNo<<endl;
            cout<<"Marke = "<< marke <<endl;
        }
    };
    int main(){
        Student s1;
        s1.marke =(99);
        s1.rollNo =(103);
         s1.showDetails();

         return 0;

    }