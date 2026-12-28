#include<iostream>
using namespace std;
int add(int a, int b)
{
    return a+b;
}
int main(){
    int x,y,Result;

    cout<<"Enter first number: ";
    cin>> x;
    cout<<"Enter second number: ";
    cin>>y;

    Result = add(x,y);
        cout<<"Addition: "<<Result;

}