#include<iostream>
using namespace std;
 template<typename T>
    void show(T value){
        cout<< " Tamplate = "<< value << endl;
 }
 void show(int vlaue){
    cout<< " Integer = "<< vlaue <<endl;
 }
 int main(){
    show(12);
    show(1.32);

    return 0;
 }