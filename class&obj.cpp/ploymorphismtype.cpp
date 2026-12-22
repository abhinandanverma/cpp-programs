#include<iostream>
using namespace std;
class Addnumber{
    public:
        void add(int a,int b){
            cout<<"Sum = " <<a+b<<endl;
        }
};
int main(){
    Addnumber a1;
    a1.add(12,23);
    
}