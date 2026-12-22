#include<iostream>
using namespace std;
class Additon{
    public:
    void add(int a){
        cout<<"Sum = "<<a<<endl;
    }
    void add(int a, int b){
        cout<<"Sum = "<<a+b<<endl;
    }
    void add(int a, int b,int c){
        cout<<"Sum = "<<a+b+c<<endl;
    } 
};
int main(){
    Additon a1;
    a1.add(12);
    a1.add(23,12);
    a1.add(34,14,56);
}

