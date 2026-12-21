
#include <iostream>
using namespace std;

// Class create ki
class Bank {
private:
    int balance;

// Public functions
public:

    // Setter function
    void setBalance(int b) {
        balance = b;
    }

    // Getter function
    int getBalance() {
        return balance;
    }
    void display(){
        cout<< "Bank Balancce = "<<balance<<endl;
    }
};

int main() {

    // Object create kiya
    Bank b1;

    // Setter function call
    b1.setBalance(5000);
    b1.display();

    // Getter function call
    // cout << "Bank Balance: " << b1.getBalance();

    return 0;
}
