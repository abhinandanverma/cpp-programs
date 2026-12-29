// #include <iostream>
// using namespace std;

// // Parent class
// class Father
// {
// public:
//     int money = 5000;

//     void showMoney()
//     {
//         cout << "Father Money: " << money << endl;
//     }
// };

// // Child class
// class Son : public Father
// {
// public:
//     int bike = 2000;

//     void showBike()
//     {
//         cout << "Son Bike: " << bike << endl;
//     }
// };

// int main()
// {
//     // Creating child class object
//     Son s1;

//     // Parent class function
//     s1.showMoney();

//     // Child class function
//     s1.showBike();

//     return 0;
// }


#include<iostream>
using namespace std;
class Father{
    public:
    int money = 5000;
    void showMoney(){
        cout<<"Father Money: "<<money<<endl;
    }
};
class son:public Father{
    public:
      int bike = 2000;
      void showBike(){
        cout<<"son bike: "<<bike<<endl;
      }
};
int main(){
    son s1;
    s1.showMoney();
    s1.showBike();


}