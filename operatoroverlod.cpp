#include<iostream>
using namespace std;
class Test{
    private:
        int a,b,c;
        public:
        Test (int a1,int b1,int c1){
            a= a1;
            b= b1;
            c= c1;
        }
        void display(){
            cout<<"a = "<<a<<endl;
            cout<<"b = "<<b<<endl;
            cout<<"c = "<<c<<endl;
        }
        // void increment(){
        //     a++;
        //     b++;
        //     c++;
        // }

};
int main(){
    Test t1(12,8,20);
    // t1.increment();
    t1.display();

    return 0;
}