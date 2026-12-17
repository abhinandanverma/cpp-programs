#include<iostream>
using namespace std;

class Calculater{
    public:
        int result;

        void add(int a,int b,int c){
            result = a + b  + c;
         }

         void add(int a,int b){
            result = a * b;
         }

         void display(){
            cout<< "Result = " <<result<<endl;

         }
};
int main(){
    Calculater c1;
    c1.add(30,23,34);
    c1.display();

    c1.add(12,34);
    c1.display();

    return 0;

}