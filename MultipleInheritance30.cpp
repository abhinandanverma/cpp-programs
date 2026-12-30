#include <iostream>
using namespace std;

// First Parent Class
class Father
{
public:
    int money = 5000;

    void showMoney()
    {
        cout << "Father Money: " << money << endl;
    }
};

// Second Parent Class
class Mother
{
public:
    int gold = 2000;

    void showGold()
    {
        cout << "Mother Gold: " << gold << endl;
    }
};

// Child Class
class Son : public Father, public Mother
{
public:
    void display()
    {
        cout << "Son gets properties from both parents" << endl;
    }
};

int main()
{
    // Creating object
    Son s1;

    s1.showMoney();
    s1.showGold();
    s1.display();

    return 0;
}