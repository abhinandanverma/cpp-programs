#include<iostream>
using namespace std;
class Cricketer{
    public:
        string name;
        int runs;
        float avg;
      Cricketer(string name,int runs,float avg){
        this->name =name;
        this->runs = runs;
        this->avg = avg;
      }
      void display(){
        cout<<name<<" "<<runs<<" "<<avg<<endl;
      }  
};
void Change(Cricketer &c){
    c.avg =77.2;
}
int main(){
    Cricketer c1("Virat kohli",25000,55.3);
    c1.display();
    Change(c1);
    cout<<c1.avg<<endl;
    // Cricketer c2("Rohit Sharma",10000, 47.8);

    // Cricketer*p1 =&c1;
    // cout<<(*p1).runs<<endl;
    // (*p1).avg = 77.5;
    // cout<<c1.avg<<endl;
}