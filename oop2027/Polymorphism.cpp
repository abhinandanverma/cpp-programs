#include<iostream>
using namespace std;

class Calculator{
    public:
        int result;

        void add(int a,int b){
            result = a*b;
        }
        void add(int a,int b, int c){
            result = a+b+c;
        }

        void display(){
            cout<< "Result = " <<result<<endl;

        }
};
int main(){
    Calculator c1;

    c1.add(12,12);
    c1.display();

    c1.add(13,34.56);
    c1.display();

    return 0;

}