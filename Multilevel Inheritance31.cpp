#include <iostream>
using namespace std;

// First class
class Grandfather
{
public:
    int money = 10000;

    void showMoney()
    {
        cout << "Grandfather Money: " << money << endl;
    }
};

// Second class
class Father : public Grandfather
{
public:
    int bike = 5000;

    void showBike()
    {
        cout << "Father Bike: " << bike << endl;
    }
};

// Third class
class Son : public Father
{
public:
    int laptop = 3000;

    void showLaptop()
    {
        cout << "Son Laptop: " << laptop << endl;
    }
};

int main()
{
    Son s1;

    s1.showMoney();
    s1.showBike();
    s1.showLaptop();

    return 0;
}