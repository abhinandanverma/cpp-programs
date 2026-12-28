#include<iostream>
using namespace std;
class Cricketer{
    public:
        string name;
        int runs;
        float avg;
        Cricketer(string name,int runs,float avg){
            this->name = name;
            this->runs = runs;
            this->avg = avg;
        }
};
int main(){
    int x = 4;
    cout<<&x<<endl;
    int *p = &x;
    cout<<p<<endl;
    cout<<*p<<endl;
    *p = 100; // x= 100
    cout<<x<<endl;

}