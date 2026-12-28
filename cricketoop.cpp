#include<iostream>
using namespace std;
class cricket{
    public:
        string name;
        int runs;
        float Avg;
        cricket(string name,int runs,float Avg){
           this-> name = name;
           this-> runs = runs;
           this-> Avg = Avg;
        }
        void display(int runs){
            cout<<this->name << " " << this->runs << " " << Avg <<endl;
            cout<<runs<<endl;
        }
        int matches(){ //this is a integer tyep function
            return runs/Avg; 
        }
};
int main(){
    cricket c1("virat kohli",25000,55.2);
    cricket c2("Rohit",18000,47.8);
    // c1.name = "sachin";
    c1.display(18);
    c2.display(45);
    cout<<c1.matches()<<endl;
}