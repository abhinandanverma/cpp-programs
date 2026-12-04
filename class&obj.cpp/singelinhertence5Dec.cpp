#include<iostream>
using namespace std;
class Father{
    public:
         void show(){
            cout<< " This is Father class " <<endl;
         }
};
class Son : public Father{

};
 int main(){
    Son obj;
    obj.show();


    return 0;

 }