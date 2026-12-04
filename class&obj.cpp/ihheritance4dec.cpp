#include<iostream>
using namespace std;
class Father{
    public:
    void show(){
        cout<< "This is Father class" <<endl;
    }
};
class son : public Father{
    public:
    void showson(){
        cout<< "This is son class";
    }
};
int main(){
    son s1;
    s1.show();
    s1.showson();
    return 0;
}