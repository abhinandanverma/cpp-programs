#include<iostream>
using namespace std;
class Cricketer{
    public:
        string name;
        int runs;
        float avg;
        Cricketer(string name,int runs,float avg){ // Constructor
            this->name = name;
            this->runs = runs;
            this->avg = avg;
        }
        void display(){
            cout<<"Name: "<<name <<endl;
            cout<<"Runs: "<<runs<<endl;
            cout<<"Avg: "<<avg<<endl;
         }
};
int main(){
    Cricketer c1("Abhinandan",100,23.4);
    c1.display();
    
} 