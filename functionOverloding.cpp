#include<iostream>
using namespace std;
class Calculator{
public:
    int add(int a,int b){
        return a + b;
    }
    int add(int a,int b,int c){
        return a + b + c;
    }
    void display(int result){
        cout<< "Result: " <<result;
    }
};
int main(){
    Calculator c1;
    int result = c1.add(12,23);
    c1.display(result);

    return 0;
}