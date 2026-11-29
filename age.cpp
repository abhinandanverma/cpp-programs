#include<iostream>
using namespace std;
class customer
{
    string name;
    int  account_number,balance;
    public:
    customer(string name, int account_number,int balance)
    {
        this->name=name;
        this->account_number=account_number;
        this->balance=balance;
    }
    void display()
    {
        cout<<"Name = "<< name<<endl;
        cout<<"Account_nober = "<<account_number<<endl;
        cout<< "Balance = "<<balance<<endl;
    }
};

int main()
{ 
    customer A1("Rohit",12,1000);
    customer A2("Mohan",13,3000);
    A1.display();
    A2.display();

}