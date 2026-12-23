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
        void display(int a){
            cout<<this->name << " " << this->runs <<endl;
            cout<<a<<endl;
        }
};
int main(){
    cricket c1("virat kohli",25000);
    cricket c2("Rohit",18000);
    // c1.name = "sachin";
    c1.display(18);
    c2.display(45);
}