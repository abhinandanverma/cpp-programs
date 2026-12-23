#include<iostream>
using namespace std;
class cricket{
    public:
        string name;
        int runs;
        cricket(string name,int runs){
           this-> name = name;
           this-> runs = runs;
        }
        void display(){
            cout<< " Name :- " << name << " Runs :- " << runs <<endl;
        }
};
int main(){
    cricket c1("virat kohli-",25000);
    cricket c2("Rohit-",18000);
    c1.display();
    c2.display();
}