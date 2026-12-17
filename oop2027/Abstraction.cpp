#include<iostream>
using namespace std;
 class ATM{
public:
    void withdraw(){
        cout<< "Money withdrawal process started"<<endl;

    }
 };
 int main(){
    ATM a1;

    a1.withdraw();

    return 0;
 }